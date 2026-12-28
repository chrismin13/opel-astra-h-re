// FUN_ram_0003dbe0 @ ram:0003dbe0  (74 bytes)

void FUN_ram_0003dbe0(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_ram_0003eb54(param_1,param_2,param_3);
  FUN_ram_0003eb54(param_1 + 0x198,param_2,param_3);
  FUN_ram_0003d814(param_1);
  return;
}


/* ---- disassembly ----
ram:0003dbe0  add -0x10,sp
ram:0003dbe2  st.w lp,0xc[sp]
ram:0003dbe6  st.w r27,0x8[sp]
ram:0003dbea  st.w r28,0x4[sp]
ram:0003dbee  st.w r29,0x0[sp]
ram:0003dbf2  mov r6,r29
ram:0003dbf4  mov r7,r28
ram:0003dbf6  mov r8,r27
ram:0003dbf8  mov r29,r6
ram:0003dbfa  mov r28,r7
ram:0003dbfc  mov r27,r8
ram:0003dbfe  jarl 0x0003eb54,lp
ram:0003dc02  movea 0x198,r29,r6
ram:0003dc06  mov r28,r7
ram:0003dc08  mov r27,r8
ram:0003dc0a  jarl 0x0003eb54,lp
ram:0003dc0e  mov r29,r6
ram:0003dc10  jarl 0x0003d814,lp
ram:0003dc14  ld.w 0xc[sp],lp
ram:0003dc18  ld.w 0x0[sp],r29
ram:0003dc1c  ld.w 0x4[sp],r28
ram:0003dc20  ld.w 0x8[sp],r27
ram:0003dc24  addi 0x10,sp,sp
ram:0003dc28  jmp [lp]
*/
