// FUN_ram_000b7afe @ ram:000b7afe  (104 bytes)

int FUN_ram_000b7afe(int param_1,int param_2)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  
  psVar1 = (short *)FUN_ram_000baa34((int)DAT_ram_010454ec);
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
ram:000b7afe  add -0xc,sp
ram:000b7b00  st.w lp,0x8[sp]
ram:000b7b04  st.w r29,0x0[sp]
ram:000b7b08  st.w r28,0x4[sp]
ram:000b7b0c  mov r6,r28
ram:000b7b0e  movhi 0x104,r0,r6
ram:000b7b12  ld.h 0x54ec[r6],r6
ram:000b7b16  mov r7,r29
ram:000b7b18  jarl 0x000baa34,lp
ram:000b7b1c  ld.h 0x2[r10],r11
ram:000b7b20  ld.w 0xc[r10],r13
ram:000b7b24  sub r11,r29
ram:000b7b26  mov r29,r11
ram:000b7b28  shr 0xf,r11
ram:000b7b2a  add 0x1,r11
ram:000b7b2c  mov r29,r12
ram:000b7b2e  mulh r13,r12
ram:000b7b30  shr 0x1,r11
ram:000b7b32  mulh r13,r11
ram:000b7b34  shr 0xf,r13
ram:000b7b36  ld.h 0x0[r10],r15
ram:000b7b3a  shl 0x10,r11
ram:000b7b3c  add r11,r12
ram:000b7b3e  addi 0x1,r13,r11
ram:000b7b42  shr 0x1,r11
ram:000b7b44  mulh r29,r11
ram:000b7b46  ld.w 0x0[sp],r29
ram:000b7b4a  ld.w 0x8[sp],lp
ram:000b7b4e  shl 0x10,r11
ram:000b7b50  add r11,r12
ram:000b7b52  add r10,r12
ram:000b7b54  addi 0x2c,r12,r11
ram:000b7b58  add r28,r11
ram:000b7b5a  ld.w 0x4[sp],r28
ram:000b7b5e  sub r15,r11
ram:000b7b60  mov r11,r10
ram:000b7b62  add 0xc,sp
ram:000b7b64  jmp [lp]
*/
