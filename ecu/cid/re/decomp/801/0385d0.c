// cputime_now @ ram:000385d0  (122 bytes)

/* WARNING: Removing unreachable block (ram,0x00038618) */
/* OS time and the part of a millisecond */

undefined4 * cputime_now(undefined4 *param_1)

{
  undefined4 uStack_4;
  
  uStack_4 = CONCAT22((short)((uint)DAT_ram_000c13c4 >> 0x10),
                      (short)((int)(uint)DAT_ram_fffff540 >> 3));
  *param_1 = DAT_ram_010d48d4;
  param_1[1] = uStack_4;
  return param_1;
}


/* ---- disassembly ----
ram:000385d0  add -0x8,sp
ram:000385d2  mov 0xc13c0,r17
ram:000385d8  movea 0x0,sp,r16
ram:000385dc  ld.w 0x0[r17],r15
ram:000385e0  st.w r15,0x0[r16]
ram:000385e4  ld.w 0x4[r17],r14
ram:000385e8  st.w r14,0x4[r16]
ram:000385ec  movhi 0x10d,r0,r13
ram:000385f0  ld.w 0x48d4[r13],r13
ram:000385f4  st.w r13,0x0[sp]
ram:000385f8  ld.hu -0xac0[r0],r12
ram:000385fc  mov r12,r11
ram:000385fe  sar 0x3,r11
ram:00038600  mov r11,r10
ram:00038602  zxh r10
ram:00038604  st.h r10,0x4[sp]
ram:00038608  movhi 0x10d,r0,r10
ram:0003860c  ld.w 0x48d4[r10],r10
ram:00038610  ld.w 0x0[sp],r17
ram:00038614  cmp r17,r10
ram:00038616  bnh 0x0003862c
ram:00038618  ld.hu -0xac0[r0],r16
ram:0003861c  mov r16,r15
ram:0003861e  sar 0x3,r15
ram:00038620  mov r15,r14
ram:00038622  zxh r14
ram:00038624  st.h r14,0x4[sp]
ram:00038628  st.w r10,0x0[sp]
ram:0003862c  LAB_ram_0003862c: movea 0x0,sp,r13
ram:00038630  mov r6,r12
ram:00038632  ld.w 0x0[r13],r11
ram:00038636  st.w r11,0x0[r12]
ram:0003863a  ld.w 0x4[r13],r10
ram:0003863e  st.w r10,0x4[r12]
ram:00038642  mov r6,r11
ram:00038644  mov r11,r10
ram:00038646  add 0x8,sp
ram:00038648  jmp [lp]
*/
