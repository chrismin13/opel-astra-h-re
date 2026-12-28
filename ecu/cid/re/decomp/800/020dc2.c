// theft_020d1a @ ram:00020dc2  (218 bytes)

/* Theft protection, not analysed */

void theft_020d1a(undefined2 param_1)

{
  if (DAT_ram_01083c94 == 5) {
    theft_0216c0(param_1,1);
    DAT_ram_01083ca4 = 0xd48;
    DAT_ram_01083c94 = 7;
    DAT_ram_01083ca6 = 0x578;
    DAT_ram_01083c8c = 8;
  }
  else if (DAT_ram_01083c94 == 7) {
    theft_0216c0(param_1,1);
    DAT_ram_01083ca4 = 0xd48;
    DAT_ram_01083c94 = 7;
    DAT_ram_01083ca6 = 0x578;
    DAT_ram_01083c8c = 8;
  }
  else if ((DAT_ram_01083c94 == 0xd) && (DAT_ram_01083c90 == 2)) {
    theft_0216c0(param_1,1);
    DAT_ram_01083ca4 = 0xd48;
    DAT_ram_01083c94 = 7;
    DAT_ram_01083ca6 = 0x578;
    DAT_ram_01083c8c = 8;
  }
  return;
}


/* ---- disassembly ----
ram:00020dc2  add -0x4,sp
ram:00020dc4  st.w lp,0x0[sp]
ram:00020dc8  mov r6,r10
ram:00020dca  zxh r10
ram:00020dcc  movhi 0x108,r0,r11
ram:00020dd0  ld.w 0x3c94[r11],r11
ram:00020dd4  cmp 0x5,r11
ram:00020dd6  be 0x00020e1a
ram:00020dd8  cmp 0x7,r11
ram:00020dda  be 0x00020de2
ram:00020ddc  cmp 0xd,r11
ram:00020dde  be 0x00020e52
ram:00020de0  br 0x00020e94
ram:00020de2  LAB_ram_00020de2: mov r10,r17
ram:00020de4  mov r17,r6
ram:00020de6  mov 0x1,r7
ram:00020de8  jarl 0x00021768,lp
ram:00020dec  movea 0xd48,r0,r16
ram:00020df0  movhi 0x108,r0,r1
ram:00020df4  st.h r16,0x3ca4[r1]
ram:00020df8  mov 0x7,r15
ram:00020dfa  movhi 0x108,r0,r1
ram:00020dfe  st.w r15,0x3c94[r1]
ram:00020e02  movea 0x578,r0,r14
ram:00020e06  movhi 0x108,r0,r1
ram:00020e0a  st.h r14,0x3ca6[r1]
ram:00020e0e  mov 0x8,r13
ram:00020e10  movhi 0x108,r0,r1
ram:00020e14  st.w r13,0x3c8c[r1]
ram:00020e18  br 0x00020e94
ram:00020e1a  LAB_ram_00020e1a: mov r10,r12
ram:00020e1c  mov r12,r6
ram:00020e1e  mov 0x1,r7
ram:00020e20  jarl 0x00021768,lp
ram:00020e24  movea 0xd48,r0,r11
ram:00020e28  movhi 0x108,r0,r1
ram:00020e2c  st.h r11,0x3ca4[r1]
ram:00020e30  mov 0x7,r10
ram:00020e32  movhi 0x108,r0,r1
ram:00020e36  st.w r10,0x3c94[r1]
ram:00020e3a  movea 0x578,r0,r17
ram:00020e3e  movhi 0x108,r0,r1
ram:00020e42  st.h r17,0x3ca6[r1]
ram:00020e46  mov 0x8,r16
ram:00020e48  movhi 0x108,r0,r1
ram:00020e4c  st.w r16,0x3c8c[r1]
ram:00020e50  br 0x00020e94
ram:00020e52  LAB_ram_00020e52: movhi 0x108,r0,r11
ram:00020e56  ld.w 0x3c90[r11],r11
ram:00020e5a  cmp 0x2,r11
ram:00020e5c  bne 0x00020e94
ram:00020e5e  mov r10,r15
ram:00020e60  mov r15,r6
ram:00020e62  mov 0x1,r7
ram:00020e64  jarl 0x00021768,lp
ram:00020e68  movea 0xd48,r0,r14
ram:00020e6c  movhi 0x108,r0,r1
ram:00020e70  st.h r14,0x3ca4[r1]
ram:00020e74  mov 0x7,r13
ram:00020e76  movhi 0x108,r0,r1
ram:00020e7a  st.w r13,0x3c94[r1]
ram:00020e7e  movea 0x578,r0,r12
ram:00020e82  movhi 0x108,r0,r1
ram:00020e86  st.h r12,0x3ca6[r1]
ram:00020e8a  mov 0x8,r11
ram:00020e8c  movhi 0x108,r0,r1
ram:00020e90  st.w r11,0x3c8c[r1]
ram:00020e94  LAB_ram_00020e94: ld.w 0x0[sp],lp
ram:00020e98  add 0x4,sp
ram:00020e9a  jmp [lp]
*/
