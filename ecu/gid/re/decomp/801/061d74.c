// FUN_ram_00061d74 @ ram:00061d74  (40 bytes)

void FUN_ram_00061d74(int param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  
  *(undefined2 *)(param_1 + 0x90) = *param_2;
  *(undefined2 *)(param_1 + 0x92) = param_2[1];
  *(undefined2 *)(param_1 + 0x94) = param_2[2];
  uVar1 = param_2[3];
  *(undefined1 *)(param_1 + 0x8f) = 1;
  *(undefined2 *)(param_1 + 0x96) = uVar1;
  return;
}


/* ---- disassembly ----
ram:00061d74  ld.h 0x0[r7],r15
ram:00061d78  st.h r15,0x90[r6]
ram:00061d7c  ld.h 0x2[r7],r14
ram:00061d80  st.h r14,0x92[r6]
ram:00061d84  ld.h 0x4[r7],r13
ram:00061d88  mov 0x1,r11
ram:00061d8a  st.h r13,0x94[r6]
ram:00061d8e  ld.h 0x6[r7],r12
ram:00061d92  st.b r11,0x8f[r6]
ram:00061d96  st.h r12,0x96[r6]
ram:00061d9a  jmp [lp]
*/
