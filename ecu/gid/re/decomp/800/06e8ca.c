// FUN_ram_0006e8ca @ ram:0006e8ca  (204 bytes)

void FUN_ram_0006e8ca(void)

{
  ushort uVar1;
  
  FUN_ram_0002ed06(DAT_ram_01029db0,1);
  log_printf("***************************\n");
  FUN_ram_0002ed06(DAT_ram_01029db0,1);
  log_printf("Out of vacant buffers!!!!!!\n");
  FUN_ram_0002ed06(DAT_ram_01029db0,1);
  log_printf("***************************\n");
  uVar1 = 0;
  do {
    if ((&DAT_ram_01029dd0)[(short)uVar1 * 5] == 1) {
      FUN_ram_0002ed06(DAT_ram_01029db0,1);
      log_printf("Buffer%x owned by %d allocated at %ld\n",uVar1,
                 *(undefined4 *)(&DAT_ram_01029dd4 + (short)uVar1 * 0x14),
                 *(undefined4 *)(&DAT_ram_01029dd8 + (short)uVar1 * 0x14));
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0xb);
  return;
}


/* ---- disassembly ----
ram:0006e8ca  add -0x8,sp
ram:0006e8cc  st.w lp,0x4[sp]
ram:0006e8d0  st.w r29,0x0[sp]
ram:0006e8d4  movhi 0x103,r0,r6
ram:0006e8d8  ld.w -0x6250[r6],r6
ram:0006e8dc  mov 0x1,r7
ram:0006e8de  jarl 0x0002ed06,lp
ram:0006e8e2  mov 0xd2d5a,r6
ram:0006e8e8  jarl 0x0002ed62,lp
ram:0006e8ec  movhi 0x103,r0,r6
ram:0006e8f0  ld.w -0x6250[r6],r6
ram:0006e8f4  mov 0x1,r7
ram:0006e8f6  jarl 0x0002ed06,lp
ram:0006e8fa  mov 0xd2d7a,r6
ram:0006e900  jarl 0x0002ed62,lp
ram:0006e904  movhi 0x103,r0,r6
ram:0006e908  ld.w -0x6250[r6],r6
ram:0006e90c  mov 0x1,r7
ram:0006e90e  jarl 0x0002ed06,lp
ram:0006e912  mov 0xd2d5a,r6
ram:0006e918  jarl 0x0002ed62,lp
ram:0006e91c  mov 0x0,r29
ram:0006e91e  LAB_ram_0006e91e: mov r29,r17
ram:0006e920  sxh r17
ram:0006e922  mulhi 0x14,r17,r16
ram:0006e926  mov 0x1029dc8,r14
ram:0006e92c  mov r16,r15
ram:0006e92e  add r14,r15
ram:0006e930  ld.w 0x8[r15],r13
ram:0006e934  cmp 0x1,r13
ram:0006e936  bne 0x0006e980
ram:0006e938  movhi 0x103,r0,r6
ram:0006e93c  ld.w -0x6250[r6],r6
ram:0006e940  mov 0x1,r7
ram:0006e942  jarl 0x0002ed06,lp
ram:0006e946  mov r29,r12
ram:0006e948  mov r12,r7
ram:0006e94a  mov r29,r11
ram:0006e94c  sxh r11
ram:0006e94e  mulhi 0x14,r11,r10
ram:0006e952  mov 0x1029dc8,r16
ram:0006e958  mov r10,r17
ram:0006e95a  add r16,r17
ram:0006e95c  ld.w 0xc[r17],r8
ram:0006e960  mov r29,r15
ram:0006e962  sxh r15
ram:0006e964  mulhi 0x14,r15,r14
ram:0006e968  mov 0x1029dc8,r12
ram:0006e96e  mov r14,r13
ram:0006e970  add r12,r13
ram:0006e972  ld.w 0x10[r13],r9
ram:0006e976  mov 0xd2d9a,r6
ram:0006e97c  jarl 0x0002ed62,lp
ram:0006e980  LAB_ram_0006e980: add 0x1,r29
ram:0006e982  zxh r29
ram:0006e984  mov r29,r11
ram:0006e986  cmp 0xb,r11
ram:0006e988  bc 0x0006e91e
ram:0006e98a  ld.w 0x4[sp],lp
ram:0006e98e  ld.w 0x0[sp],r29
ram:0006e992  add 0x8,sp
ram:0006e994  jmp [lp]
*/
