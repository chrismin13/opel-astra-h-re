// cputime_now @ ram:000385be  (122 bytes)

/* WARNING: Removing unreachable block (ram,0x00038606) */
/* OS time and the part of a millisecond */

undefined4 * cputime_now(undefined4 *param_1)

{
  undefined4 uStack_4;
  
  uStack_4 = CONCAT22((short)((uint)DAT_ram_000c04f8 >> 0x10),
                      (short)((int)(uint)DAT_ram_fffff540 >> 3));
  *param_1 = DAT_ram_010d3fac;
  param_1[1] = uStack_4;
  return param_1;
}


/* ---- disassembly ----
ram:000385be  add -0x8,sp
ram:000385c0  mov 0xc04f4,r17
ram:000385c6  movea 0x0,sp,r16
ram:000385ca  ld.w 0x0[r17],r15
ram:000385ce  st.w r15,0x0[r16]
ram:000385d2  ld.w 0x4[r17],r14
ram:000385d6  st.w r14,0x4[r16]
ram:000385da  movhi 0x10d,r0,r13
ram:000385de  ld.w 0x3fac[r13],r13
ram:000385e2  st.w r13,0x0[sp]
ram:000385e6  ld.hu -0xac0[r0],r12
ram:000385ea  mov r12,r11
ram:000385ec  sar 0x3,r11
ram:000385ee  mov r11,r10
ram:000385f0  zxh r10
ram:000385f2  st.h r10,0x4[sp]
ram:000385f6  movhi 0x10d,r0,r10
ram:000385fa  ld.w 0x3fac[r10],r10
ram:000385fe  ld.w 0x0[sp],r17
ram:00038602  cmp r17,r10
ram:00038604  bnh 0x0003861a
ram:00038606  ld.hu -0xac0[r0],r16
ram:0003860a  mov r16,r15
ram:0003860c  sar 0x3,r15
ram:0003860e  mov r15,r14
ram:00038610  zxh r14
ram:00038612  st.h r14,0x4[sp]
ram:00038616  st.w r10,0x0[sp]
ram:0003861a  LAB_ram_0003861a: movea 0x0,sp,r13
ram:0003861e  mov r6,r12
ram:00038620  ld.w 0x0[r13],r11
ram:00038624  st.w r11,0x0[r12]
ram:00038628  ld.w 0x4[r13],r10
ram:0003862c  st.w r10,0x4[r12]
ram:00038630  mov r6,r11
ram:00038632  mov r11,r10
ram:00038634  add 0x8,sp
ram:00038636  jmp [lp]
*/
