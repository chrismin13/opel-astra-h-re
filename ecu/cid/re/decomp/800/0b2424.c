// memdev_pixel_ptr @ ram:000b2424  (104 bytes)

/* Address of pixel x,y in the active memory device */

int memdev_pixel_ptr(int param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  
  psVar1 = (short *)GUI_ALLOC_h2p((int)DAT_ram_010d4700);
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
ram:000b2424  add -0xc,sp
ram:000b2426  st.w lp,0x8[sp]
ram:000b242a  st.w r29,0x0[sp]
ram:000b242e  st.w r28,0x4[sp]
ram:000b2432  mov r6,r28
ram:000b2434  movhi 0x10d,r0,r6
ram:000b2438  ld.h 0x4700[r6],r6
ram:000b243c  mov r7,r29
ram:000b243e  jarl 0x000b54a4,lp
ram:000b2442  ld.h 0x2[r10],r11
ram:000b2446  ld.w 0xc[r10],r13
ram:000b244a  sub r11,r29
ram:000b244c  mov r29,r11
ram:000b244e  shr 0xf,r11
ram:000b2450  add 0x1,r11
ram:000b2452  mov r29,r12
ram:000b2454  mulh r13,r12
ram:000b2456  shr 0x1,r11
ram:000b2458  mulh r13,r11
ram:000b245a  shr 0xf,r13
ram:000b245c  ld.h 0x0[r10],r15
ram:000b2460  shl 0x10,r11
ram:000b2462  add r11,r12
ram:000b2464  addi 0x1,r13,r11
ram:000b2468  shr 0x1,r11
ram:000b246a  mulh r29,r11
ram:000b246c  ld.w 0x0[sp],r29
ram:000b2470  ld.w 0x8[sp],lp
ram:000b2474  shl 0x10,r11
ram:000b2476  add r11,r12
ram:000b2478  add r10,r12
ram:000b247a  addi 0x2c,r12,r11
ram:000b247e  add r28,r11
ram:000b2480  ld.w 0x4[sp],r28
ram:000b2484  sub r15,r11
ram:000b2486  mov r11,r10
ram:000b2488  add 0xc,sp
ram:000b248a  jmp [lp]
*/
