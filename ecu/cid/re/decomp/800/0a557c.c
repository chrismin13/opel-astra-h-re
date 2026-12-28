// rtc_set_alarm @ ram:000a557c  (230 bytes)

/* (day, hour, minute, second) */

void rtc_set_alarm(undefined1 *param_1)

{
  undefined1 uStack_a;
  undefined1 uStack_9;
  
  uStack_9 = 0;
  uStack_a = 0x80;
  i2c_write(0xa0,0,&uStack_a,1);
  memset(&DAT_ram_010c1f20,0,7);
  DAT_ram_010c1f25 = DAT_ram_010d556b & 0x1f;
  DAT_ram_010c1f24 = to_bcd(*param_1);
  DAT_ram_010c1f23 = to_bcd(param_1[1]);
  DAT_ram_010c1f22 = to_bcd(param_1[2]);
  DAT_ram_010c1f21 = to_bcd(param_1[3]);
  i2c_write(0xa0,9,&DAT_ram_010c1f20,7);
  uStack_9 = 0xb0;
  i2c_write(0xa0,8,&uStack_9,1);
  uStack_a = 4;
  i2c_write(0xa0,0,&uStack_a,1);
  return;
}


/* ---- disassembly ----
ram:000a557c  add -0xc,sp
ram:000a557e  st.w lp,0x8[sp]
ram:000a5582  st.w r29,0x4[sp]
ram:000a5586  mov r6,r29
ram:000a5588  st.b r0,0x2[sp]
ram:000a558c  st.b r0,0x3[sp]
ram:000a5590  movea 0x80,r0,r17
ram:000a5594  st.b r17,0x2[sp]
ram:000a5598  movea 0xa0,r0,r6
ram:000a559c  mov 0x0,r7
ram:000a559e  movea 0x2,sp,r8
ram:000a55a2  mov 0x1,r9
ram:000a55a4  jarl 0x000a6020,lp
ram:000a55a8  mov 0x10c1f20,r6
ram:000a55ae  mov 0x0,r7
ram:000a55b0  mov 0x7,r8
ram:000a55b2  jarl 0x000a9e92,lp
ram:000a55b6  movhi 0x10d,r0,r16
ram:000a55ba  ld.bu 0x556b[r16],r16
ram:000a55be  andi 0x1f,r16,r15
ram:000a55c2  mov r15,r14
ram:000a55c4  zxb r14
ram:000a55c6  movhi 0x10c,r0,r1
ram:000a55ca  st.b r14,0x1f25[r1]
ram:000a55ce  ld.bu 0x0[r29],r13
ram:000a55d2  mov r13,r6
ram:000a55d4  jarl 0x000a56e6,lp
ram:000a55d8  movhi 0x10c,r0,r1
ram:000a55dc  st.b r10,0x1f24[r1]
ram:000a55e0  ld.bu 0x1[r29],r12
ram:000a55e4  mov r12,r6
ram:000a55e6  jarl 0x000a56e6,lp
ram:000a55ea  movhi 0x10c,r0,r1
ram:000a55ee  st.b r10,0x1f23[r1]
ram:000a55f2  ld.bu 0x2[r29],r11
ram:000a55f6  mov r11,r6
ram:000a55f8  jarl 0x000a56e6,lp
ram:000a55fc  movhi 0x10c,r0,r1
ram:000a5600  st.b r10,0x1f22[r1]
ram:000a5604  ld.bu 0x3[r29],r10
ram:000a5608  mov r10,r6
ram:000a560a  jarl 0x000a56e6,lp
ram:000a560e  movhi 0x10c,r0,r1
ram:000a5612  st.b r10,0x1f21[r1]
ram:000a5616  mov 0x10c1f20,r8
ram:000a561c  movea 0xa0,r0,r6
ram:000a5620  mov 0x9,r7
ram:000a5622  mov 0x7,r9
ram:000a5624  jarl 0x000a6020,lp
ram:000a5628  movea 0xb0,r0,r17
ram:000a562c  st.b r17,0x3[sp]
ram:000a5630  movea 0xa0,r0,r6
ram:000a5634  mov 0x8,r7
ram:000a5636  movea 0x3,sp,r8
ram:000a563a  mov 0x1,r9
ram:000a563c  jarl 0x000a6020,lp
ram:000a5640  mov 0x4,r16
ram:000a5642  st.b r16,0x2[sp]
ram:000a5646  movea 0xa0,r0,r6
ram:000a564a  mov 0x0,r7
ram:000a564c  movea 0x2,sp,r8
ram:000a5650  mov 0x1,r9
ram:000a5652  jarl 0x000a6020,lp
ram:000a5656  ld.w 0x8[sp],lp
ram:000a565a  ld.w 0x4[sp],r29
ram:000a565e  add 0xc,sp
ram:000a5660  jmp [lp]
*/
