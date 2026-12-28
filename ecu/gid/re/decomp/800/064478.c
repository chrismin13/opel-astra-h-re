// FUN_ram_00064478 @ ram:00064478  (96 bytes)

void FUN_ram_00064478(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                     undefined2 param_5)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000640f4();
  FUN_ram_00064456(param_1,param_2,param_3,param_4,param_5,uVar1);
  return;
}


/* ---- disassembly ----
ram:00064478  addi -0x20,sp,sp
ram:0006447c  st.w lp,0x1c[sp]
ram:00064480  st.w r29,0x8[sp]
ram:00064484  mov r7,r29
ram:00064486  zxb r29
ram:00064488  st.w r27,0x10[sp]
ram:0006448c  mov r8,r27
ram:0006448e  st.w r26,0x14[sp]
ram:00064492  mov r9,r26
ram:00064494  st.w r25,0x18[sp]
ram:00064498  ld.hu 0x20[sp],r25
ram:0006449c  st.w r28,0xc[sp]
ram:000644a0  mov r6,r28
ram:000644a2  jarl 0x000640f4,lp
ram:000644a6  mov r28,r6
ram:000644a8  mov r29,r7
ram:000644aa  mov r27,r8
ram:000644ac  mov r26,r9
ram:000644ae  st.w r25,0x0[sp]
ram:000644b2  st.w r10,0x4[sp]
ram:000644b6  jarl 0x00064456,lp
ram:000644ba  ld.w 0x18[sp],r25
ram:000644be  ld.w 0x14[sp],r26
ram:000644c2  ld.w 0x10[sp],r27
ram:000644c6  ld.w 0xc[sp],r28
ram:000644ca  ld.w 0x8[sp],r29
ram:000644ce  ld.w 0x1c[sp],lp
ram:000644d2  addi 0x20,sp,sp
ram:000644d6  jmp [lp]
*/
