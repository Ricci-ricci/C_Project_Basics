#include <linux/if.h>
#include <linux/if_tun.h>
#include <fcntl.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/ioctl.h>
#include <unistd.h>
int tun_alloc(char *dev){
    struct ifreq ifr;
    int fd , err ;
    fd = open("/dev/net/tun" ,O_RDWR);
    if(fd < 0){
        printf("Cannot open TUN/TAP dev");
        exit(1);
    }
    ifr.ifr_flags = IFF_TAP | IFF_NO_PI;
    if(*dev){
        strncpy(ifr.ifr_name, dev,IFNAMSIZ);
    }
    err = ioctl(fd , TUNSETIFF , (void *)&ifr);
    if(err < 0){
        printf("ERR: Could not ioctl tun: %s\n", strerror(err));
        close(fd);
        return err;
    }
    strcpy(dev , ifr.ifr_name );
    return 0;
}
