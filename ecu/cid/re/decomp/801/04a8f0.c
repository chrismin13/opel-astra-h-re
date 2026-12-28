// CCtrl_Select @ ram:0004a8f0  (72 bytes)

/* puts the cursor on a control, warns "Trying to select a non selectable control" */

void CCtrl_Select(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x6a) == '\0') {
    uVar1 = CDisplayManager_GetLog();
    log_begin_module(uVar1,2);
    log_printf("Trying to select a non selectable control");
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x34))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x30) + param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004a8f0  add -0x4,sp
ram:0004a8f2  st.w lp,0x0[sp]
ram:0004a8f6  mov r6,r11
ram:0004a8f8  ld.bu 0x6a[r11],r17
ram:0004a8fc  cmp r0,r17
ram:0004a8fe  be 0x0004a91a
ram:0004a900  ld.w 0x2c[r11],r10
ram:0004a904  ld.h 0x30[r10],r15
ram:0004a908  ld.w 0x34[r10],r14
ram:0004a90c  mov 0x4a918,lp
ram:0004a912  mov r15,r6
ram:0004a914  add r11,r6
ram:0004a916  jmp [r14]
ram:0004a918  br 0x0004a930
ram:0004a91a  LAB_ram_0004a91a: jarl 0x0004e368,lp
ram:0004a91e  mov r10,r6
ram:0004a920  mov 0x2,r7
ram:0004a922  jarl 0x0002e1d4,lp
ram:0004a926  mov 0xc7eec,r6
ram:0004a92c  jarl 0x0002e230,lp
ram:0004a930  LAB_ram_0004a930: ld.w 0x0[sp],lp
ram:0004a934  add 0x4,sp
ram:0004a936  jmp [lp]
*/
