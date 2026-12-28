// FUN_ram_00020d1a @ ram:00020d1a  (218 bytes)

void FUN_ram_00020d1a(undefined2 param_1)

{
  if (DAT_ram_010034ac == 5) {
    FUN_ram_000216c0(param_1,1);
    DAT_ram_010034bc = 0xd48;
    DAT_ram_010034ac = 7;
    DAT_ram_010034be = 0x578;
    DAT_ram_010034a4 = 8;
  }
  else if (DAT_ram_010034ac == 7) {
    FUN_ram_000216c0(param_1,1);
    DAT_ram_010034bc = 0xd48;
    DAT_ram_010034ac = 7;
    DAT_ram_010034be = 0x578;
    DAT_ram_010034a4 = 8;
  }
  else if ((DAT_ram_010034ac == 0xd) && (DAT_ram_010034a8 == 2)) {
    FUN_ram_000216c0(param_1,1);
    DAT_ram_010034bc = 0xd48;
    DAT_ram_010034ac = 7;
    DAT_ram_010034be = 0x578;
    DAT_ram_010034a4 = 8;
  }
  return;
}


/* ---- disassembly ----
ram:00020d1a  add -0x4,sp
ram:00020d1c  st.w lp,0x0[sp]
ram:00020d20  mov r6,r10
ram:00020d22  zxh r10
ram:00020d24  movhi 0x100,r0,r11
ram:00020d28  ld.w 0x34ac[r11],r11
ram:00020d2c  cmp 0x5,r11
ram:00020d2e  be 0x00020d72
ram:00020d30  cmp 0x7,r11
ram:00020d32  be 0x00020d3a
ram:00020d34  cmp 0xd,r11
ram:00020d36  be 0x00020daa
ram:00020d38  br 0x00020dec
ram:00020d3a  LAB_ram_00020d3a: mov r10,r17
ram:00020d3c  mov r17,r6
ram:00020d3e  mov 0x1,r7
ram:00020d40  jarl 0x000216c0,lp
ram:00020d44  movea 0xd48,r0,r16
ram:00020d48  movhi 0x100,r0,r1
ram:00020d4c  st.h r16,0x34bc[r1]
ram:00020d50  mov 0x7,r15
ram:00020d52  movhi 0x100,r0,r1
ram:00020d56  st.w r15,0x34ac[r1]
ram:00020d5a  movea 0x578,r0,r14
ram:00020d5e  movhi 0x100,r0,r1
ram:00020d62  st.h r14,0x34be[r1]
ram:00020d66  mov 0x8,r13
ram:00020d68  movhi 0x100,r0,r1
ram:00020d6c  st.w r13,0x34a4[r1]
ram:00020d70  br 0x00020dec
ram:00020d72  LAB_ram_00020d72: mov r10,r12
ram:00020d74  mov r12,r6
ram:00020d76  mov 0x1,r7
ram:00020d78  jarl 0x000216c0,lp
ram:00020d7c  movea 0xd48,r0,r11
ram:00020d80  movhi 0x100,r0,r1
ram:00020d84  st.h r11,0x34bc[r1]
ram:00020d88  mov 0x7,r10
ram:00020d8a  movhi 0x100,r0,r1
ram:00020d8e  st.w r10,0x34ac[r1]
ram:00020d92  movea 0x578,r0,r17
ram:00020d96  movhi 0x100,r0,r1
ram:00020d9a  st.h r17,0x34be[r1]
ram:00020d9e  mov 0x8,r16
ram:00020da0  movhi 0x100,r0,r1
ram:00020da4  st.w r16,0x34a4[r1]
ram:00020da8  br 0x00020dec
ram:00020daa  LAB_ram_00020daa: movhi 0x100,r0,r11
ram:00020dae  ld.w 0x34a8[r11],r11
ram:00020db2  cmp 0x2,r11
ram:00020db4  bne 0x00020dec
ram:00020db6  mov r10,r15
ram:00020db8  mov r15,r6
ram:00020dba  mov 0x1,r7
ram:00020dbc  jarl 0x000216c0,lp
ram:00020dc0  movea 0xd48,r0,r14
ram:00020dc4  movhi 0x100,r0,r1
ram:00020dc8  st.h r14,0x34bc[r1]
ram:00020dcc  mov 0x7,r13
ram:00020dce  movhi 0x100,r0,r1
ram:00020dd2  st.w r13,0x34ac[r1]
ram:00020dd6  movea 0x578,r0,r12
ram:00020dda  movhi 0x100,r0,r1
ram:00020dde  st.h r12,0x34be[r1]
ram:00020de2  mov 0x8,r11
ram:00020de4  movhi 0x100,r0,r1
ram:00020de8  st.w r11,0x34a4[r1]
ram:00020dec  LAB_ram_00020dec: ld.w 0x0[sp],lp
ram:00020df0  add 0x4,sp
ram:00020df2  jmp [lp]
*/
