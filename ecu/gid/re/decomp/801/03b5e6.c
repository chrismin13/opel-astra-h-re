// FUN_ram_0003b5e6 @ ram:0003b5e6  (310 bytes)

undefined4
FUN_ram_0003b5e6(undefined4 param_1,short param_2,undefined4 *param_3,undefined4 *param_4,
                undefined4 *param_5,undefined4 *param_6,undefined4 *param_7)

{
  *param_3 = *(undefined4 *)(&DAT_ram_010579f4 + param_2 * 0x27c);
  *param_4 = *(undefined4 *)(&DAT_ram_010579f8 + param_2 * 0x27c);
  *param_5 = *(undefined4 *)(&DAT_ram_010579e0 + param_2 * 0x27c);
  param_5[1] = *(undefined4 *)(&DAT_ram_010579e4 + param_2 * 0x27c);
  *param_6 = *(undefined4 *)(&DAT_ram_010579e8 + param_2 * 0x27c);
  param_6[1] = *(undefined4 *)(&DAT_ram_010579ec + param_2 * 0x27c);
  *param_7 = *(undefined4 *)(&DAT_ram_010579f0 + param_2 * 0x27c);
  FUN_ram_00038e70(param_1,*(undefined4 *)(&DAT_ram_010579e8 + param_2 * 0x27c),
                   *(undefined4 *)(&DAT_ram_010579ec + param_2 * 0x27c),
                   *(undefined4 *)(&DAT_ram_010579e0 + param_2 * 0x27c),
                   *(undefined4 *)(&DAT_ram_010579e4 + param_2 * 0x27c));
  return param_1;
}


/* ---- disassembly ----
ram:0003b5e6  addi -0x1c,sp,sp
ram:0003b5ea  st.w lp,0x18[sp]
ram:0003b5ee  st.w r25,0x14[sp]
ram:0003b5f2  st.w r26,0x10[sp]
ram:0003b5f6  st.w r27,0xc[sp]
ram:0003b5fa  st.w r28,0x8[sp]
ram:0003b5fe  st.w r29,0x4[sp]
ram:0003b602  mov r6,r29
ram:0003b604  mov r7,lp
ram:0003b606  mov r8,r10
ram:0003b608  mov r9,r28
ram:0003b60a  ld.w 0x1c[sp],r27
ram:0003b60e  ld.w 0x20[sp],r26
ram:0003b612  ld.w 0x24[sp],r25
ram:0003b616  mov lp,r17
ram:0003b618  sxh r17
ram:0003b61a  mulhi 0x27c,r17,r16
ram:0003b61e  mov 0x10579d8,r14
ram:0003b624  mov r16,r15
ram:0003b626  add r14,r15
ram:0003b628  ld.w 0x1c[r15],r13
ram:0003b62c  st.w r13,0x0[r10]
ram:0003b630  mov lp,r12
ram:0003b632  sxh r12
ram:0003b634  mulhi 0x27c,r12,r11
ram:0003b638  mov 0x10579d8,r17
ram:0003b63e  mov r11,r10
ram:0003b640  add r17,r10
ram:0003b642  ld.w 0x20[r10],r16
ram:0003b646  st.w r16,0x0[r28]
ram:0003b64a  mov lp,r15
ram:0003b64c  sxh r15
ram:0003b64e  mulhi 0x27c,r15,r14
ram:0003b652  mov 0x10579d8,r12
ram:0003b658  mov r14,r13
ram:0003b65a  add r12,r13
ram:0003b65c  movea 0x8,r13,r11
ram:0003b660  mov r27,r10
ram:0003b662  ld.w 0x0[r11],r17
ram:0003b666  st.w r17,0x0[r10]
ram:0003b66a  ld.w 0x4[r11],r16
ram:0003b66e  st.w r16,0x4[r10]
ram:0003b672  mov lp,r15
ram:0003b674  sxh r15
ram:0003b676  mulhi 0x27c,r15,r14
ram:0003b67a  mov 0x10579d8,r12
ram:0003b680  mov r14,r13
ram:0003b682  add r12,r13
ram:0003b684  movea 0x10,r13,r11
ram:0003b688  mov r26,r10
ram:0003b68a  ld.w 0x0[r11],r17
ram:0003b68e  st.w r17,0x0[r10]
ram:0003b692  ld.w 0x4[r11],r16
ram:0003b696  st.w r16,0x4[r10]
ram:0003b69a  mov lp,r15
ram:0003b69c  sxh r15
ram:0003b69e  mulhi 0x27c,r15,r14
ram:0003b6a2  mov 0x10579d8,r12
ram:0003b6a8  mov r14,r13
ram:0003b6aa  add r12,r13
ram:0003b6ac  ld.w 0x18[r13],r11
ram:0003b6b0  st.w r11,0x0[r25]
ram:0003b6b4  mov r29,r6
ram:0003b6b6  mov lp,r10
ram:0003b6b8  sxh r10
ram:0003b6ba  mulhi 0x27c,r10,r17
ram:0003b6be  mov 0x10579d8,r15
ram:0003b6c4  mov r17,r16
ram:0003b6c6  add r15,r16
ram:0003b6c8  movea 0x10,r16,r10
ram:0003b6cc  ld.w 0x0[r10],r7
ram:0003b6d0  ld.w 0x4[r10],r8
ram:0003b6d4  mov lp,r14
ram:0003b6d6  sxh r14
ram:0003b6d8  mulhi 0x27c,r14,r13
ram:0003b6dc  mov 0x10579d8,r11
ram:0003b6e2  mov r13,r12
ram:0003b6e4  add r11,r12
ram:0003b6e6  movea 0x8,r12,r10
ram:0003b6ea  ld.w 0x0[r10],r9
ram:0003b6ee  ld.w 0xc[r12],r10
ram:0003b6f2  st.w r10,0x0[sp]
ram:0003b6f6  jarl 0x00038e70,lp
ram:0003b6fa  mov r29,r11
ram:0003b6fc  mov r11,r10
ram:0003b6fe  ld.w 0x18[sp],lp
ram:0003b702  ld.w 0x4[sp],r29
ram:0003b706  ld.w 0x8[sp],r28
ram:0003b70a  ld.w 0xc[sp],r27
ram:0003b70e  ld.w 0x10[sp],r26
ram:0003b712  ld.w 0x14[sp],r25
ram:0003b716  addi 0x1c,sp,sp
ram:0003b71a  jmp [lp]
*/
