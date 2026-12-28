// diag2_rx_single @ ram:00041e06  (142 bytes)

/* Single-frame request on LS-CAN */

undefined4 diag2_rx_single(int param_1)

{
  if ((DAT_ram_01080297 == '\0') && (*(byte *)(*(int *)(param_1 + 8) + 1) < 7)) {
    DAT_ram_01080293 = **(undefined1 **)(param_1 + 8);
    DAT_ram_01080290 = (ushort)*(byte *)(*(int *)(param_1 + 8) + 1);
    memcpy(&DAT_ram_01089188,*(int *)(param_1 + 8) + 2,*(undefined1 *)(*(int *)(param_1 + 8) + 1));
    DAT_ram_01080297 = '\x01';
    diag_ls_tp_received(&DAT_ram_01080288,0);
  }
  return 0;
}


/* ---- disassembly ----
ram:00041e06  add -0x4,sp
ram:00041e08  st.w lp,0x0[sp]
ram:00041e0c  mov r6,r9
ram:00041e0e  movhi 0x108,r0,r17
ram:00041e12  ld.bu 0x297[r17],r17
ram:00041e16  cmp r0,r17
ram:00041e18  be 0x00041e1e
ram:00041e1a  mov 0x0,r11
ram:00041e1c  br 0x00041e8a
ram:00041e1e  LAB_ram_00041e1e: ld.w 0x8[r9],r16
ram:00041e22  add 0x1,r16
ram:00041e24  ld.bu 0x0[r16],r15
ram:00041e28  cmp 0x6,r15
ram:00041e2a  bnh 0x00041e30
ram:00041e2c  mov 0x0,r11
ram:00041e2e  br 0x00041e8a
ram:00041e30  LAB_ram_00041e30: ld.w 0x8[r9],r14
ram:00041e34  ld.bu 0x0[r14],r13
ram:00041e38  movhi 0x108,r0,r1
ram:00041e3c  st.b r13,0x293[r1]
ram:00041e40  ld.w 0x8[r9],r12
ram:00041e44  add 0x1,r12
ram:00041e46  ld.bu 0x0[r12],r11
ram:00041e4a  movhi 0x108,r0,r1
ram:00041e4e  st.h r11,0x290[r1]
ram:00041e52  mov 0x1089188,r6
ram:00041e58  ld.w 0x8[r9],r17
ram:00041e5c  addi 0x2,r17,r10
ram:00041e60  mov r10,r7
ram:00041e62  ld.w 0x8[r9],r16
ram:00041e66  add 0x1,r16
ram:00041e68  ld.bu 0x0[r16],r15
ram:00041e6c  mov r15,r8
ram:00041e6e  jarl 0x000a9e48,lp
ram:00041e72  mov 0x1,r14
ram:00041e74  movhi 0x108,r0,r1
ram:00041e78  st.b r14,0x297[r1]
ram:00041e7c  mov 0x1080288,r6
ram:00041e82  mov 0x0,r7
ram:00041e84  jarl 0x0001ec32,lp
ram:00041e88  mov 0x0,r11
ram:00041e8a  LAB_ram_00041e8a: mov r11,r10
ram:00041e8c  ld.w 0x0[sp],lp
ram:00041e90  add 0x4,sp
ram:00041e92  jmp [lp]
*/
