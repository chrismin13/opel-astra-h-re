// FUN_ram_0009e5ec @ ram:0009e5ec  (56 bytes)

void FUN_ram_0009e5ec(int *param_1)

{
  undefined4 uVar1;
  
  (**(code **)(*param_1 + 0x1c))((int)*(short *)(*param_1 + 0x18) + (int)param_1);
  uVar1 = FUN_ram_00098400();
  FUN_ram_00090b2a(uVar1);
  return;
}


/* ---- disassembly ----
ram:0009e5ec  add -0x4,sp
ram:0009e5ee  st.w lp,0x0[sp]
ram:0009e5f2  mov r6,r11
ram:0009e5f4  ld.w 0x0[r11],r10
ram:0009e5f8  addi 0x18,r10,r10
ram:0009e5fc  ld.h 0x0[r10],r16
ram:0009e600  mov r16,r17
ram:0009e602  add r11,r17
ram:0009e604  mov r17,r6
ram:0009e606  ld.w 0x4[r10],r15
ram:0009e60a  mov 0x9e612,lp
ram:0009e610  jmp [r15]
ram:0009e612  jarl 0x00098400,lp
ram:0009e616  mov r10,r6
ram:0009e618  jarl 0x00090b2a,lp
ram:0009e61c  ld.w 0x0[sp],lp
ram:0009e620  add 0x4,sp
ram:0009e622  jmp [lp]
*/
