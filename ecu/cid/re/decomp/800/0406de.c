// diag_rx_single_ms @ ram:000406de  (156 bytes)

/* Single-frame request on MS-CAN (0x246) */

undefined4 diag_rx_single_ms(int param_1)

{
  if ((((DAT_ram_010d3fb0 & 0x40) == 0) && (DAT_ram_01080277 == '\0')) &&
     (*(byte *)(*(int *)(param_1 + 8) + 1) < 7)) {
    DAT_ram_01080273 = **(undefined1 **)(param_1 + 8);
    DAT_ram_01080270 = (ushort)*(byte *)(*(int *)(param_1 + 8) + 1);
    memcpy(&DAT_ram_01089181,*(int *)(param_1 + 8) + 2,*(undefined1 *)(*(int *)(param_1 + 8) + 1));
    DAT_ram_01080277 = '\x01';
    diag_tp_received(&DAT_ram_01080268,0);
  }
  return 0;
}


/* ---- disassembly ----
ram:000406de  add -0x4,sp
ram:000406e0  st.w lp,0x0[sp]
ram:000406e4  mov r6,r9
ram:000406e6  movhi 0x10d,r0,r1
ram:000406ea  tst1 0x6,0x3fb0[r1]
ram:000406ee  be 0x000406f4
ram:000406f0  mov 0x0,r11
ram:000406f2  br 0x00040770
ram:000406f4  LAB_ram_000406f4: movhi 0x108,r0,r17
ram:000406f8  ld.bu 0x277[r17],r17
ram:000406fc  cmp r0,r17
ram:000406fe  be 0x00040704
ram:00040700  mov 0x0,r11
ram:00040702  br 0x00040770
ram:00040704  LAB_ram_00040704: ld.w 0x8[r9],r16
ram:00040708  add 0x1,r16
ram:0004070a  ld.bu 0x0[r16],r15
ram:0004070e  cmp 0x6,r15
ram:00040710  bnh 0x00040716
ram:00040712  mov 0x0,r11
ram:00040714  br 0x00040770
ram:00040716  LAB_ram_00040716: ld.w 0x8[r9],r14
ram:0004071a  ld.bu 0x0[r14],r13
ram:0004071e  movhi 0x108,r0,r1
ram:00040722  st.b r13,0x273[r1]
ram:00040726  ld.w 0x8[r9],r12
ram:0004072a  add 0x1,r12
ram:0004072c  ld.bu 0x0[r12],r11
ram:00040730  movhi 0x108,r0,r1
ram:00040734  st.h r11,0x270[r1]
ram:00040738  mov 0x1089181,r6
ram:0004073e  ld.w 0x8[r9],r17
ram:00040742  addi 0x2,r17,r10
ram:00040746  mov r10,r7
ram:00040748  ld.w 0x8[r9],r16
ram:0004074c  add 0x1,r16
ram:0004074e  ld.bu 0x0[r16],r15
ram:00040752  mov r15,r8
ram:00040754  jarl 0x000a9e48,lp
ram:00040758  mov 0x1,r14
ram:0004075a  movhi 0x108,r0,r1
ram:0004075e  st.b r14,0x277[r1]
ram:00040762  mov 0x1080268,r6
ram:00040768  mov 0x0,r7
ram:0004076a  jarl 0x0001b55a,lp
ram:0004076e  mov 0x0,r11
ram:00040770  LAB_ram_00040770: mov r11,r10
ram:00040772  ld.w 0x0[sp],lp
ram:00040776  add 0x4,sp
ram:00040778  jmp [lp]
*/
