// diag2_rx_single @ ram:00041ee0  (142 bytes)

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
ram:00041ee0  add -0x4,sp
ram:00041ee2  st.w lp,0x0[sp]
ram:00041ee6  mov r6,r9
ram:00041ee8  movhi 0x108,r0,r17
ram:00041eec  ld.bu 0x297[r17],r17
ram:00041ef0  cmp r0,r17
ram:00041ef2  be 0x00041ef8
ram:00041ef4  mov 0x0,r11
ram:00041ef6  br 0x00041f64
ram:00041ef8  LAB_ram_00041ef8: ld.w 0x8[r9],r16
ram:00041efc  add 0x1,r16
ram:00041efe  ld.bu 0x0[r16],r15
ram:00041f02  cmp 0x6,r15
ram:00041f04  bnh 0x00041f0a
ram:00041f06  mov 0x0,r11
ram:00041f08  br 0x00041f64
ram:00041f0a  LAB_ram_00041f0a: ld.w 0x8[r9],r14
ram:00041f0e  ld.bu 0x0[r14],r13
ram:00041f12  movhi 0x108,r0,r1
ram:00041f16  st.b r13,0x293[r1]
ram:00041f1a  ld.w 0x8[r9],r12
ram:00041f1e  add 0x1,r12
ram:00041f20  ld.bu 0x0[r12],r11
ram:00041f24  movhi 0x108,r0,r1
ram:00041f28  st.h r11,0x290[r1]
ram:00041f2c  mov 0x1089188,r6
ram:00041f32  ld.w 0x8[r9],r17
ram:00041f36  addi 0x2,r17,r10
ram:00041f3a  mov r10,r7
ram:00041f3c  ld.w 0x8[r9],r16
ram:00041f40  add 0x1,r16
ram:00041f42  ld.bu 0x0[r16],r15
ram:00041f46  mov r15,r8
ram:00041f48  jarl 0x000aacf8,lp
ram:00041f4c  mov 0x1,r14
ram:00041f4e  movhi 0x108,r0,r1
ram:00041f52  st.b r14,0x297[r1]
ram:00041f56  mov 0x1080288,r6
ram:00041f5c  mov 0x0,r7
ram:00041f5e  jarl 0x0001ec32,lp
ram:00041f62  mov 0x0,r11
ram:00041f64  LAB_ram_00041f64: mov r11,r10
ram:00041f66  ld.w 0x0[sp],lp
ram:00041f6a  add 0x4,sp
ram:00041f6c  jmp [lp]
*/
