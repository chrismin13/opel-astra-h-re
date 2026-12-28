// FUN_ram_0003903c @ ram:0003903c  (56 bytes)

int FUN_ram_0003903c(int param_1,int param_2)

{
  if (param_1 != param_2) {
    FUN_ram_00039638(param_1);
    FUN_ram_00039558(param_1,param_2);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0003903c  add -0xc,sp
ram:0003903e  st.w lp,0x8[sp]
ram:00039042  st.w r28,0x4[sp]
ram:00039046  st.w r29,0x0[sp]
ram:0003904a  mov r6,r29
ram:0003904c  mov r7,r28
ram:0003904e  cmp r28,r29
ram:00039050  be 0x00039060
ram:00039052  mov r29,r6
ram:00039054  jarl 0x00039638,lp
ram:00039058  mov r29,r6
ram:0003905a  mov r28,r7
ram:0003905c  jarl 0x00039558,lp
ram:00039060  LAB_ram_00039060: mov r29,r11
ram:00039062  mov r11,r10
ram:00039064  ld.w 0x8[sp],lp
ram:00039068  ld.w 0x0[sp],r29
ram:0003906c  ld.w 0x4[sp],r28
ram:00039070  add 0xc,sp
ram:00039072  jmp [lp]
*/
