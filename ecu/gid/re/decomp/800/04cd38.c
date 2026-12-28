// FUN_ram_0004cd38 @ ram:0004cd38  (72 bytes)

void FUN_ram_0004cd38(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x6a) == '\0') {
    uVar1 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar1,2);
    log_printf("Trying to select a non selectable control");
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x34))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x30) + param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004cd38  add -0x4,sp
ram:0004cd3a  st.w lp,0x0[sp]
ram:0004cd3e  mov r6,r11
ram:0004cd40  ld.bu 0x6a[r11],r17
ram:0004cd44  cmp r0,r17
ram:0004cd46  be 0x0004cd62
ram:0004cd48  ld.w 0x2c[r11],r10
ram:0004cd4c  ld.h 0x30[r10],r15
ram:0004cd50  ld.w 0x34[r10],r14
ram:0004cd54  mov 0x4cd60,lp
ram:0004cd5a  mov r15,r6
ram:0004cd5c  add r11,r6
ram:0004cd5e  jmp [r14]
ram:0004cd60  br 0x0004cd78
ram:0004cd62  LAB_ram_0004cd62: jarl 0x00050d76,lp
ram:0004cd66  mov r10,r6
ram:0004cd68  mov 0x2,r7
ram:0004cd6a  jarl 0x0002ed06,lp
ram:0004cd6e  mov 0xcd5ec,r6
ram:0004cd74  jarl 0x0002ed62,lp
ram:0004cd78  LAB_ram_0004cd78: ld.w 0x0[sp],lp
ram:0004cd7c  add 0x4,sp
ram:0004cd7e  jmp [lp]
*/
