// FUN_ram_000270f4 @ ram:000270f4  (236 bytes)

void FUN_ram_000270f4(void)

{
  byte bStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_01044dfc & 3) >> 1) | 0x100;
  FUN_ram_00024830(&DAT_ram_01044df8);
  FUN_ram_0003a638(0x8b,&uStack_6,2);
  if (DAT_ram_010001a0 != '\0') {
    DAT_ram_010001a0 = '\0';
    DAT_ram_010459d4 = DAT_ram_010459d4 | 4;
  }
  if (((DAT_ram_010459d4 & 4) != 0) && ((DAT_ram_01044dfc & 8) != 0)) {
    bStack_7 = 0x41;
    DAT_ram_010459d4 = DAT_ram_010459d4 & 0xfb;
    FUN_ram_0003a638(0x98,&bStack_7,1);
  }
  if (DAT_ram_0100019f != '\0') {
    bStack_7 = DAT_ram_01044dfb & 0x7f;
    DAT_ram_0100019f = '\0';
    FUN_ram_0003a638(0x100,&bStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:000270f4  add -0x8,sp
ram:000270f6  st.w lp,0x4[sp]
ram:000270fa  mov 0x1044df8,r10
ram:00027100  movhi 0x104,r0,r17
ram:00027104  ld.bu 0x4dfc[r17],r17
ram:00027108  mov r17,r16
ram:0002710a  shl 0x1e,r16
ram:0002710c  shr 0x1f,r16
ram:0002710e  mov r16,r17
ram:00027110  mov r17,r15
ram:00027112  ori 0x100,r15,r14
ram:00027116  mov r14,r13
ram:00027118  zxh r13
ram:0002711a  st.h r13,0x2[sp]
ram:0002711e  mov r10,r6
ram:00027120  jarl 0x00024830,lp
ram:00027124  movea 0x2,sp,r7
ram:00027128  movea 0x8b,r0,r6
ram:0002712c  mov 0x2,r8
ram:0002712e  jarl 0x0003a638,lp
ram:00027132  movhi 0x100,r0,r12
ram:00027136  ld.bu 0x1a0[r12],r12
ram:0002713a  cmp r0,r12
ram:0002713c  be 0x00027158
ram:0002713e  mov 0x0,r19
ram:00027140  movhi 0x100,r0,r1
ram:00027144  st.b r19,0x1a0[r1]
ram:00027148  mov 0x10459cd,r10
ram:0002714e  addi 0x7,r10,r11
ram:00027152  mov r11,r17
ram:00027154  set1 0x2,0x0[r17]
ram:00027158  LAB_ram_00027158: mov 0x10459cd,r15
ram:0002715e  addi 0x7,r15,r16
ram:00027162  ld.bu 0x0[r16],r13
ram:00027166  andi 0x4,r13,r14
ram:0002716a  cmp r0,r14
ram:0002716c  be 0x000271a4
ram:0002716e  movhi 0x104,r0,r1
ram:00027172  tst1 0x3,0x4dfc[r1]
ram:00027176  be 0x000271a4
ram:00027178  movea 0x41,r0,r12
ram:0002717c  st.b r12,0x1[sp]
ram:00027180  mov 0x10459cd,r10
ram:00027186  addi 0x7,r10,r11
ram:0002718a  ld.bu 0x0[r11],r17
ram:0002718e  andi 0xfb,r17,r17
ram:00027192  st.b r17,0x0[r11]
ram:00027196  movea 0x98,r0,r6
ram:0002719a  movea 0x1,sp,r7
ram:0002719e  mov 0x1,r8
ram:000271a0  jarl 0x0003a638,lp
ram:000271a4  LAB_ram_000271a4: movhi 0x100,r0,r16
ram:000271a8  ld.bu 0x19f[r16],r16
ram:000271ac  cmp r0,r16
ram:000271ae  be 0x000271d8
ram:000271b0  movhi 0x104,r0,r15
ram:000271b4  ld.bu 0x4dfb[r15],r15
ram:000271b8  andi 0x7f,r15,r15
ram:000271bc  st.b r15,0x1[sp]
ram:000271c0  mov 0x0,r19
ram:000271c2  movhi 0x100,r0,r1
ram:000271c6  st.b r19,0x19f[r1]
ram:000271ca  movea 0x100,r0,r6
ram:000271ce  movea 0x1,sp,r7
ram:000271d2  mov 0x1,r8
ram:000271d4  jarl 0x0003a638,lp
ram:000271d8  LAB_ram_000271d8: ld.w 0x4[sp],lp
ram:000271dc  add 0x8,sp
ram:000271de  jmp [lp]
*/
