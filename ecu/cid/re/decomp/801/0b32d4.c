// memdev_pixel_ptr @ ram:000b32d4  (104 bytes)

/* Address of pixel x,y in the active memory device */

int memdev_pixel_ptr(int param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  
  psVar1 = (short *)GUI_ALLOC_h2p((int)DAT_ram_010d5028);
  sVar2 = (short)(param_2 - psVar1[1]);
  sVar3 = (short)*(uint *)(psVar1 + 6);
  return (int)psVar1 +
         ((param_1 +
          (int)sVar2 * (int)sVar3 +
          (int)(short)(((uint)(param_2 - psVar1[1]) >> 0xf) + 1 >> 1) * (int)sVar3 * 0x10000 +
          (int)(short)((*(uint *)(psVar1 + 6) >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000 + 0x2c) -
         (int)*psVar1);
}


/* ---- disassembly ----
ram:000b32d4  add -0xc,sp
ram:000b32d6  st.w lp,0x8[sp]
ram:000b32da  st.w r29,0x0[sp]
ram:000b32de  st.w r28,0x4[sp]
ram:000b32e2  mov r6,r28
ram:000b32e4  movhi 0x10d,r0,r6
ram:000b32e8  ld.h 0x5028[r6],r6
ram:000b32ec  mov r7,r29
ram:000b32ee  jarl 0x000b6354,lp
ram:000b32f2  ld.h 0x2[r10],r11
ram:000b32f6  ld.w 0xc[r10],r13
ram:000b32fa  sub r11,r29
ram:000b32fc  mov r29,r11
ram:000b32fe  shr 0xf,r11
ram:000b3300  add 0x1,r11
ram:000b3302  mov r29,r12
ram:000b3304  mulh r13,r12
ram:000b3306  shr 0x1,r11
ram:000b3308  mulh r13,r11
ram:000b330a  shr 0xf,r13
ram:000b330c  ld.h 0x0[r10],r15
ram:000b3310  shl 0x10,r11
ram:000b3312  add r11,r12
ram:000b3314  addi 0x1,r13,r11
ram:000b3318  shr 0x1,r11
ram:000b331a  mulh r29,r11
ram:000b331c  ld.w 0x0[sp],r29
ram:000b3320  ld.w 0x8[sp],lp
ram:000b3324  shl 0x10,r11
ram:000b3326  add r11,r12
ram:000b3328  add r10,r12
ram:000b332a  addi 0x2c,r12,r11
ram:000b332e  add r28,r11
ram:000b3330  ld.w 0x4[sp],r28
ram:000b3334  sub r15,r11
ram:000b3336  mov r11,r10
ram:000b3338  add 0xc,sp
ram:000b333a  jmp [lp]
*/
