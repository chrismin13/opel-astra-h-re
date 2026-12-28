// FUN_ram_000a982c @ ram:000a982c  (206 bytes)

void FUN_ram_000a982c(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 uStack_5;
  
  FUN_ram_0003850e(&DAT_ram_0107155c,DAT_ram_010027e0);
  if (DAT_ram_0107155e != DAT_ram_0107155c) {
    uVar1 = FUN_ram_000a9eda(6);
    if (((uVar1 & 2) == 0) && (iVar2 = FUN_ram_00037fca(&DAT_ram_0107155c,&uStack_5), iVar2 != 0)) {
      FUN_ram_000a9e68(3,uStack_5);
    }
    uVar3 = FUN_ram_0003848a(&DAT_ram_0107155c,&DAT_ram_010027e0);
    if (1 < DAT_ram_010027e0) {
      FUN_ram_00069ca8(0xfffffa04,uVar3,DAT_ram_010027e0,DAT_ram_010027e3,3,0,2);
      return;
    }
  }
  FUN_ram_00069324(DAT_ram_0104198c);
  DAT_ram_010027e2 = 0;
  FUN_ram_000a9dec();
  return;
}


/* ---- disassembly ----
ram:000a982c  addi -0x14,sp,sp
ram:000a9830  st.w lp,0x10[sp]
ram:000a9834  movhi 0x100,r0,r17
ram:000a9838  ld.hu 0x27e0[r17],r17
ram:000a983c  mov r17,r7
ram:000a983e  mov 0x107155c,r6
ram:000a9844  jarl 0x0003850e,lp
ram:000a9848  movhi 0x107,r0,r16
ram:000a984c  ld.hu 0x155e[r16],r16
ram:000a9850  movhi 0x107,r0,r15
ram:000a9854  ld.hu 0x155c[r15],r15
ram:000a9858  mov r16,r14
ram:000a985a  sub r15,r14
ram:000a985c  cmp r0,r14
ram:000a985e  be 0x000a98d8
ram:000a9860  mov 0x6,r6
ram:000a9862  jarl 0x000a9eda,lp
ram:000a9866  andi 0x2,r10,r10
ram:000a986a  cmp r0,r10
ram:000a986c  bne 0x000a988c
ram:000a986e  mov 0x107155c,r6
ram:000a9874  movea 0xf,sp,r7
ram:000a9878  jarl 0x00037fca,lp
ram:000a987c  cmp r0,r10
ram:000a987e  be 0x000a988c
ram:000a9880  ld.bu 0xf[sp],r13
ram:000a9884  mov r13,r7
ram:000a9886  mov 0x3,r6
ram:000a9888  jarl 0x000a9e68,lp
ram:000a988c  LAB_ram_000a988c: mov 0x107155c,r6
ram:000a9892  mov 0x10027e0,r7
ram:000a9898  jarl 0x0003848a,lp
ram:000a989c  movhi 0x100,r0,r12
ram:000a98a0  ld.hu 0x27e0[r12],r12
ram:000a98a4  cmp 0x1,r12
ram:000a98a6  bnh 0x000a98d8
ram:000a98a8  mov r10,r7
ram:000a98aa  movhi 0x100,r0,r11
ram:000a98ae  ld.hu 0x27e0[r11],r11
ram:000a98b2  mov r11,r8
ram:000a98b4  movhi 0x100,r0,r10
ram:000a98b8  ld.bu 0x27e3[r10],r10
ram:000a98bc  mov r10,r9
ram:000a98be  mov 0x3,r17
ram:000a98c0  st.w r17,0x0[sp]
ram:000a98c4  st.w r0,0x4[sp]
ram:000a98c8  mov 0x2,r16
ram:000a98ca  st.w r16,0x8[sp]
ram:000a98ce  movea -0x5fc,r0,r6
ram:000a98d2  jarl 0x00069ca8,lp
ram:000a98d6  br 0x000a98f0
ram:000a98d8  LAB_ram_000a98d8: movhi 0x104,r0,r6
ram:000a98dc  ld.w 0x198c[r6],r6
ram:000a98e0  jarl 0x00069324,lp
ram:000a98e4  movhi 0x100,r0,r1
ram:000a98e8  st.b r0,0x27e2[r1]
ram:000a98ec  jarl 0x000a9dec,lp
ram:000a98f0  LAB_ram_000a98f0: ld.w 0x10[sp],lp
ram:000a98f4  addi 0x14,sp,sp
ram:000a98f8  jmp [lp]
*/
