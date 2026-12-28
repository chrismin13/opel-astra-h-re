// FUN_ram_00036912 @ ram:00036912  (66 bytes)

void FUN_ram_00036912(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_ram_0006a736(0x88,param_2,1);
  FUN_ram_0006a736(0x87,param_3,1);
  FUN_ram_00036aa6(param_1);
  return;
}


/* ---- disassembly ----
ram:00036912  add -0xc,sp
ram:00036914  st.w lp,0x8[sp]
ram:00036918  st.w r28,0x4[sp]
ram:0003691c  st.w r29,0x0[sp]
ram:00036920  mov r6,r29
ram:00036922  mov r7,r10
ram:00036924  mov r8,r28
ram:00036926  mov r10,r7
ram:00036928  movea 0x88,r0,r6
ram:0003692c  mov 0x1,r8
ram:0003692e  jarl 0x0006a736,lp
ram:00036932  mov r28,r7
ram:00036934  movea 0x87,r0,r6
ram:00036938  mov 0x1,r8
ram:0003693a  jarl 0x0006a736,lp
ram:0003693e  mov r29,r6
ram:00036940  jarl 0x00036aa6,lp
ram:00036944  ld.w 0x8[sp],lp
ram:00036948  ld.w 0x0[sp],r29
ram:0003694c  ld.w 0x4[sp],r28
ram:00036950  add 0xc,sp
ram:00036952  jmp [lp]
*/
