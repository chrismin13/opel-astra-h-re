// FUN_ram_0004cd5a @ ram:0004cd5a  (72 bytes)

void FUN_ram_0004cd5a(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x6a) == '\0') {
    uVar1 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar1,2);
    log_printf("Trying to select a non selectable control");
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x34))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x30) + param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004cd5a  add -0x4,sp
ram:0004cd5c  st.w lp,0x0[sp]
ram:0004cd60  mov r6,r11
ram:0004cd62  ld.bu 0x6a[r11],r17
ram:0004cd66  cmp r0,r17
ram:0004cd68  be 0x0004cd84
ram:0004cd6a  ld.w 0x2c[r11],r10
ram:0004cd6e  ld.h 0x30[r10],r15
ram:0004cd72  ld.w 0x34[r10],r14
ram:0004cd76  mov 0x4cd82,lp
ram:0004cd7c  mov r15,r6
ram:0004cd7e  add r11,r6
ram:0004cd80  jmp [r14]
ram:0004cd82  br 0x0004cd9a
ram:0004cd84  LAB_ram_0004cd84: jarl 0x00050d98,lp
ram:0004cd88  mov r10,r6
ram:0004cd8a  mov 0x2,r7
ram:0004cd8c  jarl 0x0002ea64,lp
ram:0004cd90  mov 0xce610,r6
ram:0004cd96  jarl 0x0002eac0,lp
ram:0004cd9a  LAB_ram_0004cd9a: ld.w 0x0[sp],lp
ram:0004cd9e  add 0x4,sp
ram:0004cda0  jmp [lp]
*/
