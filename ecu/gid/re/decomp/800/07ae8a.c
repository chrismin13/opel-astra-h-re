// FUN_ram_0007ae8a @ ram:0007ae8a  (90 bytes)

undefined4 FUN_ram_0007ae8a(int param_1)

{
  FUN_ram_0008ddc2(*(undefined4 *)(param_1 + 0x114),0);
  FUN_ram_0008e186(*(undefined4 *)(param_1 + 0x114),*(undefined1 *)(param_1 + 4));
  (**(code **)(**(int **)(param_1 + 0x110) + 0x44))
            ((int)*(short *)(**(int **)(param_1 + 0x110) + 0x40) + *(int *)(param_1 + 0x110));
  return 1;
}


/* ---- disassembly ----
ram:0007ae8a  add -0x8,sp
ram:0007ae8c  st.w lp,0x4[sp]
ram:0007ae90  st.w r29,0x0[sp]
ram:0007ae94  mov r6,r29
ram:0007ae96  ld.w 0x114[r29],r6
ram:0007ae9a  mov 0x0,r7
ram:0007ae9c  jarl 0x0008ddc2,lp
ram:0007aea0  ld.w 0x114[r29],r6
ram:0007aea4  ld.bu 0x4[r29],r17
ram:0007aea8  mov r17,r7
ram:0007aeaa  jarl 0x0008e186,lp
ram:0007aeae  ld.w 0x110[r29],r16
ram:0007aeb2  ld.w 0x0[r16],r10
ram:0007aeb6  addi 0x40,r10,r10
ram:0007aeba  ld.h 0x0[r10],r14
ram:0007aebe  ld.w 0x110[r29],r13
ram:0007aec2  mov r14,r15
ram:0007aec4  add r13,r15
ram:0007aec6  mov r15,r6
ram:0007aec8  ld.w 0x4[r10],r12
ram:0007aecc  mov 0x7aed4,lp
ram:0007aed2  jmp [r12]
ram:0007aed4  mov 0x1,r11
ram:0007aed6  mov r11,r10
ram:0007aed8  ld.w 0x4[sp],lp
ram:0007aedc  ld.w 0x0[sp],r29
ram:0007aee0  add 0x8,sp
ram:0007aee2  jmp [lp]
*/
