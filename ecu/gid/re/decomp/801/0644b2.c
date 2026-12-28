// FUN_ram_000644b2 @ ram:000644b2  (96 bytes)

void FUN_ram_000644b2(undefined4 param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
                     undefined2 param_5)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_0006412e();
  FUN_ram_00064490(param_1,param_2,param_3,param_4,param_5,uVar1);
  return;
}


/* ---- disassembly ----
ram:000644b2  addi -0x20,sp,sp
ram:000644b6  st.w lp,0x1c[sp]
ram:000644ba  st.w r29,0x8[sp]
ram:000644be  mov r7,r29
ram:000644c0  zxb r29
ram:000644c2  st.w r27,0x10[sp]
ram:000644c6  mov r8,r27
ram:000644c8  st.w r26,0x14[sp]
ram:000644cc  mov r9,r26
ram:000644ce  st.w r25,0x18[sp]
ram:000644d2  ld.hu 0x20[sp],r25
ram:000644d6  st.w r28,0xc[sp]
ram:000644da  mov r6,r28
ram:000644dc  jarl 0x0006412e,lp
ram:000644e0  mov r28,r6
ram:000644e2  mov r29,r7
ram:000644e4  mov r27,r8
ram:000644e6  mov r26,r9
ram:000644e8  st.w r25,0x0[sp]
ram:000644ec  st.w r10,0x4[sp]
ram:000644f0  jarl 0x00064490,lp
ram:000644f4  ld.w 0x18[sp],r25
ram:000644f8  ld.w 0x14[sp],r26
ram:000644fc  ld.w 0x10[sp],r27
ram:00064500  ld.w 0xc[sp],r28
ram:00064504  ld.w 0x8[sp],r29
ram:00064508  ld.w 0x1c[sp],lp
ram:0006450c  addi 0x20,sp,sp
ram:00064510  jmp [lp]
*/
