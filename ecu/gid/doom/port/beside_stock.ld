/* Doom behind the stock application (0x8000 - 0x13FFFF). The constants go into the part of that range which it leaves free. */
MEMORY
{
  const (r)   : ORIGIN = 0x00128000, LENGTH = 0x17FE0
  flash (rx)  : ORIGIN = 0x00140000, LENGTH = 0xC0000
  iram  (rwx) : ORIGIN = 0x03FF8000, LENGTH = 0x4000
  ram   (rwx) : ORIGIN = 0x01000000, LENGTH = 0x80000
}
INCLUDE sections.ld
after_8010 = 0x8014;
after_8040 = 0x8044;
after_8050 = 0x8054;
after_8060 = 0x8064;
after_8090 = 0x8094;
