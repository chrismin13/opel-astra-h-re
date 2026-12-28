// FUN_ram_0006163c @ ram:0006163c  (86 bytes)

void FUN_ram_0006163c(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_28 [32];
  
  FUN_ram_00061d68();
  uVar1 = FUN_ram_000392a4(auStack_28);
  FUN_ram_000392de(param_1 + 0x9c,uVar1);
  FUN_ram_000398da(auStack_28);
  *(undefined1 *)(param_1 + 0xbf) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined2 *)(param_1 + 0xbc) = 0;
  *(undefined1 *)(param_1 + 0xbe) = 0;
  *(undefined2 *)(param_1 + 0xc2) = 0;
  *(undefined2 *)(param_1 + 0xc0) = 0;
  *(undefined2 *)(param_1 + 0xc6) = 0;
  *(undefined2 *)(param_1 + 0xc4) = 0;
  return;
}


/* ---- disassembly ----
ram:0006163c  addi -0x28,sp,sp
ram:00061640  st.w lp,0x24[sp]
ram:00061644  st.w r29,0x20[sp]
ram:00061648  mov r6,r29
ram:0006164a  jarl 0x00061d68,lp
ram:0006164e  mov sp,r6
ram:00061650  jarl 0x000392a4,lp
ram:00061654  movea 0x9c,r29,r6
ram:00061658  mov r10,r7
ram:0006165a  jarl 0x000392de,lp
ram:0006165e  mov sp,r6
ram:00061660  jarl 0x000398da,lp
ram:00061664  st.b r0,0xbf[r29]
ram:00061668  st.w r0,0x98[r29]
ram:0006166c  st.h r0,0xbc[r29]
ram:00061670  st.b r0,0xbe[r29]
ram:00061674  st.h r0,0xc2[r29]
ram:00061678  st.h r0,0xc0[r29]
ram:0006167c  st.h r0,0xc6[r29]
ram:00061680  st.h r0,0xc4[r29]
ram:00061684  ld.w 0x20[sp],r29
ram:00061688  ld.w 0x24[sp],lp
ram:0006168c  addi 0x28,sp,sp
ram:00061690  jmp [lp]
*/
