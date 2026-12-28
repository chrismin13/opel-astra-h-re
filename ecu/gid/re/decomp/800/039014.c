// FUN_ram_00039014 @ ram:00039014  (122 bytes)

/* WARNING: Removing unreachable block (ram,0x0003905c) */

undefined4 * FUN_ram_00039014(undefined4 *param_1)

{
  undefined4 uStack_4;
  
  uStack_4 = CONCAT22((short)((uint)DAT_ram_000c5fb0 >> 0x10),
                      (short)((int)(uint)DAT_ram_fffff540 >> 3));
  *param_1 = DAT_ram_01044de0;
  param_1[1] = uStack_4;
  return param_1;
}


/* ---- disassembly ----
ram:00039014  add -0x8,sp
ram:00039016  mov 0xc5fac,r17
ram:0003901c  movea 0x0,sp,r16
ram:00039020  ld.w 0x0[r17],r15
ram:00039024  st.w r15,0x0[r16]
ram:00039028  ld.w 0x4[r17],r14
ram:0003902c  st.w r14,0x4[r16]
ram:00039030  movhi 0x104,r0,r13
ram:00039034  ld.w 0x4de0[r13],r13
ram:00039038  st.w r13,0x0[sp]
ram:0003903c  ld.hu -0xac0[r0],r12
ram:00039040  mov r12,r11
ram:00039042  sar 0x3,r11
ram:00039044  mov r11,r10
ram:00039046  zxh r10
ram:00039048  st.h r10,0x4[sp]
ram:0003904c  movhi 0x104,r0,r10
ram:00039050  ld.w 0x4de0[r10],r10
ram:00039054  ld.w 0x0[sp],r17
ram:00039058  cmp r17,r10
ram:0003905a  bnh 0x00039070
ram:0003905c  ld.hu -0xac0[r0],r16
ram:00039060  mov r16,r15
ram:00039062  sar 0x3,r15
ram:00039064  mov r15,r14
ram:00039066  zxh r14
ram:00039068  st.h r14,0x4[sp]
ram:0003906c  st.w r10,0x0[sp]
ram:00039070  LAB_ram_00039070: movea 0x0,sp,r13
ram:00039074  mov r6,r12
ram:00039076  ld.w 0x0[r13],r11
ram:0003907a  st.w r11,0x0[r12]
ram:0003907e  ld.w 0x4[r13],r10
ram:00039082  st.w r10,0x4[r12]
ram:00039086  mov r6,r11
ram:00039088  mov r11,r10
ram:0003908a  add 0x8,sp
ram:0003908c  jmp [lp]
*/
