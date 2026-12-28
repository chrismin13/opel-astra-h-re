// FUN_ram_00093268 @ ram:00093268  (128 bytes)

void FUN_ram_00093268(int param_1,char param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_ram_00039cee();
  if (((iVar1 == 0) || (param_2 != -0x20)) || (param_3 != 0)) {
    if ((param_2 == -1) && (param_3 == 0)) {
      FUN_ram_0008fbfe(param_1,0xd,0x80,2);
    }
  }
  else {
    iVar1 = FUN_ram_00039e8e();
    if (iVar1 != 0) {
      fu_request_display(param_1,200,0,0);
    }
    FuMain_select_tab(param_1 + 0x74,1);
  }
  return;
}


/* ---- disassembly ----
ram:00093268  add -0x10,sp
ram:0009326a  st.w lp,0xc[sp]
ram:0009326e  st.w r27,0x8[sp]
ram:00093272  st.w r28,0x4[sp]
ram:00093276  st.w r29,0x0[sp]
ram:0009327a  mov r6,r28
ram:0009327c  mov r7,r29
ram:0009327e  zxb r29
ram:00093280  mov r8,r27
ram:00093282  jarl 0x00039cee,lp
ram:00093286  cmp r0,r10
ram:00093288  be 0x000932b8
ram:0009328a  mov r29,r17
ram:0009328c  addi -0xe0,r17,r0
ram:00093290  bne 0x000932b8
ram:00093292  cmp r0,r27
ram:00093294  bne 0x000932b8
ram:00093296  jarl 0x00039e8e,lp
ram:0009329a  cmp r0,r10
ram:0009329c  be 0x000932ac
ram:0009329e  mov r28,r6
ram:000932a0  movea 0xc8,r0,r7
ram:000932a4  mov 0x0,r8
ram:000932a6  mov 0x0,r9
ram:000932a8  jarl 0x0008f84a,lp
ram:000932ac  LAB_ram_000932ac: movea 0x74,r28,r6
ram:000932b0  mov 0x1,r7
ram:000932b2  jarl 0x0009466a,lp
ram:000932b6  br 0x000932d2
ram:000932b8  LAB_ram_000932b8: mov r29,r16
ram:000932ba  addi -0xff,r16,r0
ram:000932be  bne 0x000932d2
ram:000932c0  cmp r0,r27
ram:000932c2  bne 0x000932d2
ram:000932c4  mov r28,r6
ram:000932c6  mov 0xd,r7
ram:000932c8  movea 0x80,r0,r8
ram:000932cc  mov 0x2,r9
ram:000932ce  jarl 0x0008fbfe,lp
ram:000932d2  LAB_ram_000932d2: ld.w 0xc[sp],lp
ram:000932d6  ld.w 0x0[sp],r29
ram:000932da  ld.w 0x4[sp],r28
ram:000932de  ld.w 0x8[sp],r27
ram:000932e2  addi 0x10,sp,sp
ram:000932e6  jmp [lp]
*/
