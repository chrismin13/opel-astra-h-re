// FUN_ram_000b89be @ ram:000b89be  (104 bytes)

int FUN_ram_000b89be(int param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  
  psVar1 = (short *)FUN_ram_000bb8f4((int)DAT_ram_01045e18);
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
ram:000b89be  add -0xc,sp
ram:000b89c0  st.w lp,0x8[sp]
ram:000b89c4  st.w r29,0x0[sp]
ram:000b89c8  st.w r28,0x4[sp]
ram:000b89cc  mov r6,r28
ram:000b89ce  movhi 0x104,r0,r6
ram:000b89d2  ld.h 0x5e18[r6],r6
ram:000b89d6  mov r7,r29
ram:000b89d8  jarl 0x000bb8f4,lp
ram:000b89dc  ld.h 0x2[r10],r11
ram:000b89e0  ld.w 0xc[r10],r13
ram:000b89e4  sub r11,r29
ram:000b89e6  mov r29,r11
ram:000b89e8  shr 0xf,r11
ram:000b89ea  add 0x1,r11
ram:000b89ec  mov r29,r12
ram:000b89ee  mulh r13,r12
ram:000b89f0  shr 0x1,r11
ram:000b89f2  mulh r13,r11
ram:000b89f4  shr 0xf,r13
ram:000b89f6  ld.h 0x0[r10],r15
ram:000b89fa  shl 0x10,r11
ram:000b89fc  add r11,r12
ram:000b89fe  addi 0x1,r13,r11
ram:000b8a02  shr 0x1,r11
ram:000b8a04  mulh r29,r11
ram:000b8a06  ld.w 0x0[sp],r29
ram:000b8a0a  ld.w 0x8[sp],lp
ram:000b8a0e  shl 0x10,r11
ram:000b8a10  add r11,r12
ram:000b8a12  add r10,r12
ram:000b8a14  addi 0x2c,r12,r11
ram:000b8a18  add r28,r11
ram:000b8a1a  ld.w 0x4[sp],r28
ram:000b8a1e  sub r15,r11
ram:000b8a20  mov r11,r10
ram:000b8a22  add 0xc,sp
ram:000b8a24  jmp [lp]
*/
