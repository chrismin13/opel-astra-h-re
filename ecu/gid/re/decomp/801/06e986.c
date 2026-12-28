// FUN_ram_0006e986 @ ram:0006e986  (204 bytes)

void FUN_ram_0006e986(void)

{
  ushort uVar1;
  
  FUN_ram_0002ea64(DAT_ram_01029edc,1);
  log_printf("***************************\n");
  FUN_ram_0002ea64(DAT_ram_01029edc,1);
  log_printf("Out of vacant buffers!!!!!!\n");
  FUN_ram_0002ea64(DAT_ram_01029edc,1);
  log_printf("***************************\n");
  uVar1 = 0;
  do {
    if ((&DAT_ram_01029efc)[(short)uVar1 * 5] == 1) {
      FUN_ram_0002ea64(DAT_ram_01029edc,1);
      log_printf("Buffer%x owned by %d allocated at %ld\n",uVar1,
                 *(undefined4 *)(&DAT_ram_01029f00 + (short)uVar1 * 0x14),
                 *(undefined4 *)(&DAT_ram_01029f04 + (short)uVar1 * 0x14));
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0xb);
  return;
}


/* ---- disassembly ----
ram:0006e986  add -0x8,sp
ram:0006e988  st.w lp,0x4[sp]
ram:0006e98c  st.w r29,0x0[sp]
ram:0006e990  movhi 0x103,r0,r6
ram:0006e994  ld.w -0x6124[r6],r6
ram:0006e998  mov 0x1,r7
ram:0006e99a  jarl 0x0002ea64,lp
ram:0006e99e  mov 0xd3e62,r6
ram:0006e9a4  jarl 0x0002eac0,lp
ram:0006e9a8  movhi 0x103,r0,r6
ram:0006e9ac  ld.w -0x6124[r6],r6
ram:0006e9b0  mov 0x1,r7
ram:0006e9b2  jarl 0x0002ea64,lp
ram:0006e9b6  mov 0xd3e82,r6
ram:0006e9bc  jarl 0x0002eac0,lp
ram:0006e9c0  movhi 0x103,r0,r6
ram:0006e9c4  ld.w -0x6124[r6],r6
ram:0006e9c8  mov 0x1,r7
ram:0006e9ca  jarl 0x0002ea64,lp
ram:0006e9ce  mov 0xd3e62,r6
ram:0006e9d4  jarl 0x0002eac0,lp
ram:0006e9d8  mov 0x0,r29
ram:0006e9da  LAB_ram_0006e9da: mov r29,r17
ram:0006e9dc  sxh r17
ram:0006e9de  mulhi 0x14,r17,r16
ram:0006e9e2  mov 0x1029ef4,r14
ram:0006e9e8  mov r16,r15
ram:0006e9ea  add r14,r15
ram:0006e9ec  ld.w 0x8[r15],r13
ram:0006e9f0  cmp 0x1,r13
ram:0006e9f2  bne 0x0006ea3c
ram:0006e9f4  movhi 0x103,r0,r6
ram:0006e9f8  ld.w -0x6124[r6],r6
ram:0006e9fc  mov 0x1,r7
ram:0006e9fe  jarl 0x0002ea64,lp
ram:0006ea02  mov r29,r12
ram:0006ea04  mov r12,r7
ram:0006ea06  mov r29,r11
ram:0006ea08  sxh r11
ram:0006ea0a  mulhi 0x14,r11,r10
ram:0006ea0e  mov 0x1029ef4,r16
ram:0006ea14  mov r10,r17
ram:0006ea16  add r16,r17
ram:0006ea18  ld.w 0xc[r17],r8
ram:0006ea1c  mov r29,r15
ram:0006ea1e  sxh r15
ram:0006ea20  mulhi 0x14,r15,r14
ram:0006ea24  mov 0x1029ef4,r12
ram:0006ea2a  mov r14,r13
ram:0006ea2c  add r12,r13
ram:0006ea2e  ld.w 0x10[r13],r9
ram:0006ea32  mov 0xd3ea2,r6
ram:0006ea38  jarl 0x0002eac0,lp
ram:0006ea3c  LAB_ram_0006ea3c: add 0x1,r29
ram:0006ea3e  zxh r29
ram:0006ea40  mov r29,r11
ram:0006ea42  cmp 0xb,r11
ram:0006ea44  bc 0x0006e9da
ram:0006ea46  ld.w 0x4[sp],lp
ram:0006ea4a  ld.w 0x0[sp],r29
ram:0006ea4e  add 0x8,sp
ram:0006ea50  jmp [lp]
*/
