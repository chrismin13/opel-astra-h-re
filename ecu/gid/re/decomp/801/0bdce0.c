// FUN_ram_000bdce0 @ ram:000bdce0  (64 bytes)

void FUN_ram_000bdce0(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  int unaff_gp;
  
  bVar1 = *(byte *)(param_1 + 0x1b);
  for (; param_2 != 0; param_2 = param_2 >> 4) {
    *(byte *)(param_3 + -1) = *(byte *)((param_2 & 0xf) + unaff_gp + -0x55ce) | bVar1 & 0x20;
    param_3 = param_3 + -1;
  }
  return;
}


/* ---- disassembly ----
ram:000bdce0  add -0x8,sp
ram:000bdce2  st.w lp,0x4[sp]
ram:000bdce6  st.w r28,0x0[sp]
ram:000bdcea  ld.b 0x1b[r6],r12
ram:000bdcee  mov r8,r10
ram:000bdcf0  mov sp,r28
ram:000bdcf2  andi 0x20,r12,r6
ram:000bdcf6  br 0x000bdd10
ram:000bdcf8  LAB_ram_000bdcf8: andi 0xf,r7,r11
ram:000bdcfc  movhi 0x0,gp,r9
ram:000bdd00  add r9,r11
ram:000bdd02  ld.b -0x55ce[r11],r8
ram:000bdd06  shr 0x4,r7
ram:000bdd08  or r6,r8
ram:000bdd0a  st.b r8,-0x1[r10]
ram:000bdd0e  add -0x1,r10
ram:000bdd10  LAB_ram_000bdd10: cmp r0,r7
ram:000bdd12  bne 0x000bdcf8
ram:000bdd14  ld.w 0x4[sp],lp
ram:000bdd18  ld.w 0x0[sp],r28
ram:000bdd1c  add 0x8,sp
ram:000bdd1e  jmp [lp]
*/
