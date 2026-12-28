// FUN_ram_00012e2a @ ram:00012e2a  (238 bytes)

void FUN_ram_00012e2a(void)

{
  FUN_ram_00012c26();
  DAT_ram_01003112 = DAT_ram_01003112 | 0x20;
  DAT_ram_01003110 = DAT_ram_01003110 & 0xbf;
  DAT_ram_01003111 = DAT_ram_01003111 & 0xbf | 0x80;
  FUN_ram_00012b38();
  DAT_ram_01003110 = DAT_ram_01003110 & 0xdf;
  DAT_ram_01003100 = 0;
  DAT_ram_0100310d = 0;
  DAT_ram_01003106 = 0;
  DAT_ram_0100310b = 0;
  DAT_ram_0100310c = 0;
  DAT_ram_01003104 = 0;
  DAT_ram_01003114 = DAT_ram_01003114 & 0x80;
  DAT_ram_01003113 = 0;
  DAT_ram_0100310e = 0;
  return;
}


/* ---- disassembly ----
ram:00012e2a  add -0x4,sp
ram:00012e2c  st.w lp,0x0[sp]
ram:00012e30  jarl 0x00012c26,lp
ram:00012e34  movhi 0x100,r0,r1
ram:00012e38  clr1 0x6,0x3111[r1]
ram:00012e3c  movhi 0x100,r0,r1
ram:00012e40  set1 0x5,0x3112[r1]
ram:00012e44  movhi 0x100,r0,r1
ram:00012e48  clr1 0x6,0x3110[r1]
ram:00012e4c  movhi 0x100,r0,r1
ram:00012e50  set1 0x7,0x3111[r1]
ram:00012e54  jarl 0x00012b38,lp
ram:00012e58  movhi 0x100,r0,r1
ram:00012e5c  clr1 0x6,0x3114[r1]
ram:00012e60  movhi 0x100,r0,r1
ram:00012e64  clr1 0x5,0x3110[r1]
ram:00012e68  movhi 0x100,r0,r1
ram:00012e6c  clr1 0x6,0x3113[r1]
ram:00012e70  movhi 0x100,r0,r1
ram:00012e74  clr1 0x7,0x3113[r1]
ram:00012e78  movhi 0x100,r0,r1
ram:00012e7c  st.w r0,0x3100[r1]
ram:00012e80  movhi 0x100,r0,r1
ram:00012e84  clr1 0x0,0x3114[r1]
ram:00012e88  movhi 0x100,r0,r1
ram:00012e8c  clr1 0x0,0x3113[r1]
ram:00012e90  movhi 0x100,r0,r1
ram:00012e94  st.b r0,0x310d[r1]
ram:00012e98  movhi 0x100,r0,r1
ram:00012e9c  clr1 0x1,0x3114[r1]
ram:00012ea0  movhi 0x100,r0,r1
ram:00012ea4  clr1 0x1,0x3113[r1]
ram:00012ea8  movhi 0x100,r0,r1
ram:00012eac  st.h r0,0x3106[r1]
ram:00012eb0  movhi 0x100,r0,r1
ram:00012eb4  clr1 0x3,0x3114[r1]
ram:00012eb8  movhi 0x100,r0,r1
ram:00012ebc  clr1 0x3,0x3113[r1]
ram:00012ec0  movhi 0x100,r0,r1
ram:00012ec4  st.b r0,0x310b[r1]
ram:00012ec8  movhi 0x100,r0,r1
ram:00012ecc  clr1 0x4,0x3114[r1]
ram:00012ed0  movhi 0x100,r0,r1
ram:00012ed4  clr1 0x4,0x3113[r1]
ram:00012ed8  movhi 0x100,r0,r1
ram:00012edc  st.b r0,0x310c[r1]
ram:00012ee0  movhi 0x100,r0,r1
ram:00012ee4  clr1 0x2,0x3114[r1]
ram:00012ee8  movhi 0x100,r0,r1
ram:00012eec  clr1 0x2,0x3113[r1]
ram:00012ef0  movhi 0x100,r0,r1
ram:00012ef4  st.h r0,0x3104[r1]
ram:00012ef8  movhi 0x100,r0,r1
ram:00012efc  clr1 0x5,0x3114[r1]
ram:00012f00  movhi 0x100,r0,r1
ram:00012f04  clr1 0x5,0x3113[r1]
ram:00012f08  movhi 0x100,r0,r1
ram:00012f0c  st.b r0,0x310e[r1]
ram:00012f10  ld.w 0x0[sp],lp
ram:00012f14  add 0x4,sp
ram:00012f16  jmp [lp]
*/
