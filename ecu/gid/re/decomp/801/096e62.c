// FUN_ram_00096e62 @ ram:00096e62  (100 bytes)

void FUN_ram_00096e62(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_ram_000b5b8c(param_1 + 0x3b,0x12,0x10,FUN_ram_00096dd8,0,0);
    *param_1 = &DAT_ram_000d9ddc;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00096e62  addi -0x14,sp,sp
ram:00096e66  st.w lp,0x10[sp]
ram:00096e6a  st.w r28,0xc[sp]
ram:00096e6e  st.w r29,0x8[sp]
ram:00096e72  mov r6,r29
ram:00096e74  mov r7,r28
ram:00096e76  cmp r0,r29
ram:00096e78  be 0x00096eb4
ram:00096e7a  movea 0xec,r29,r6
ram:00096e7e  mov 0x96dd8,r9
ram:00096e84  st.w r0,0x0[sp]
ram:00096e88  st.w r0,0x4[sp]
ram:00096e8c  movea 0x12,r0,r7
ram:00096e90  movea 0x10,r0,r8
ram:00096e94  jarl 0x000b5b8c,lp
ram:00096e98  mov 0xd9ddc,r17
ram:00096e9e  st.w r17,0x0[r29]
ram:00096ea2  st.w r0,0x4[r29]
ram:00096ea6  andi 0x1,r28,r16
ram:00096eaa  cmp r0,r16
ram:00096eac  be 0x00096eb4
ram:00096eae  mov r29,r6
ram:00096eb0  jarl 0x000b62e8,lp
ram:00096eb4  LAB_ram_00096eb4: ld.w 0x10[sp],lp
ram:00096eb8  ld.w 0x8[sp],r29
ram:00096ebc  ld.w 0xc[sp],r28
ram:00096ec0  addi 0x14,sp,sp
ram:00096ec4  jmp [lp]
*/
