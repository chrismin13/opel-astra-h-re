// FuRuCom_AllocBuffer @ ram:0006d37a  (246 bytes)

/* First free one of 11 buffers of 4096 bytes; keeps a high score */

undefined * FuRuCom_AllocBuffer(ushort param_1)

{
  bool bVar1;
  undefined *puVar2;
  uint uVar3;
  
  bVar1 = false;
  puVar2 = (undefined *)0x0;
  if (param_1 < 0x1001) {
    uVar3 = 0;
    while ((uVar3 < 0xb && (!bVar1))) {
      if ((&DAT_ram_010aa564)[uVar3 * 5] == 0) {
        (&DAT_ram_010aa564)[uVar3 * 5] = 1;
        (&DAT_ram_010aa560)[uVar3 * 10] = 0x1000;
        puVar2 = &DAT_ram_010aa55c + uVar3 * 0x14;
        bVar1 = true;
        DAT_ram_010aa55a = DAT_ram_010aa55a + 1;
        if (DAT_ram_010aa55b < DAT_ram_010aa55a) {
          DAT_ram_010aa55b = DAT_ram_010aa55a;
          log_begin_module(DAT_ram_010aa544,8);
          log_printf("Number of allocated buffers (high score!): %d",DAT_ram_010aa55b);
        }
      }
      uVar3 = uVar3 + 1 & 0xff;
    }
  }
  return puVar2;
}


/* ---- disassembly ----
ram:0006d37a  add -0x10,sp
ram:0006d37c  st.w lp,0xc[sp]
ram:0006d380  st.w r27,0x8[sp]
ram:0006d384  st.w r28,0x4[sp]
ram:0006d388  st.w r29,0x0[sp]
ram:0006d38c  zxh r6
ram:0006d38e  mov 0x0,r27
ram:0006d390  mov 0x0,r28
ram:0006d392  mov r6,r17
ram:0006d394  addi -0x1001,r17,r0
ram:0006d398  bc 0x0006d456
ram:0006d39a  mov 0x0,r29
ram:0006d39c  br 0x0006d448
ram:0006d39e  LAB_ram_0006d39e: mulhi 0x14,r29,r16
ram:0006d3a2  mov 0x10aa55c,r14
ram:0006d3a8  mov r16,r15
ram:0006d3aa  add r14,r15
ram:0006d3ac  ld.w 0x8[r15],r13
ram:0006d3b0  cmp r0,r13
ram:0006d3b2  bne 0x0006d444
ram:0006d3b4  mulhi 0x14,r29,r12
ram:0006d3b8  mov 0x10aa55c,r10
ram:0006d3be  mov r12,r11
ram:0006d3c0  add r10,r11
ram:0006d3c2  mov 0x1,r17
ram:0006d3c4  st.w r17,0x8[r11]
ram:0006d3c8  mulhi 0x14,r29,r16
ram:0006d3cc  mov 0x10aa55c,r14
ram:0006d3d2  mov r16,r15
ram:0006d3d4  add r14,r15
ram:0006d3d6  movea 0x1000,r0,r13
ram:0006d3da  st.h r13,0x4[r15]
ram:0006d3de  mulhi 0x14,r29,r12
ram:0006d3e2  mov 0x10aa55c,r11
ram:0006d3e8  mov r12,r28
ram:0006d3ea  add r11,r28
ram:0006d3ec  mov 0x1,r27
ram:0006d3ee  mov 0x10aa55a,r11
ram:0006d3f4  ld.bu 0x0[r11],r10
ram:0006d3f8  add 0x1,r10
ram:0006d3fa  st.b r10,0x0[r11]
ram:0006d3fe  movhi 0x10b,r0,r17
ram:0006d402  ld.bu -0x5aa6[r17],r17
ram:0006d406  movhi 0x10b,r0,r16
ram:0006d40a  ld.bu -0x5aa5[r16],r16
ram:0006d40e  cmp r16,r17
ram:0006d410  bnh 0x0006d444
ram:0006d412  movhi 0x10b,r0,r15
ram:0006d416  ld.bu -0x5aa6[r15],r15
ram:0006d41a  movhi 0x10b,r0,r1
ram:0006d41e  st.b r15,-0x5aa5[r1]
ram:0006d422  movhi 0x10b,r0,r6
ram:0006d426  ld.w -0x5abc[r6],r6
ram:0006d42a  mov 0x8,r7
ram:0006d42c  jarl 0x0002e1d4,lp
ram:0006d430  movhi 0x10b,r0,r14
ram:0006d434  ld.bu -0x5aa5[r14],r14
ram:0006d438  mov r14,r7
ram:0006d43a  mov 0xcf81e,r6
ram:0006d440  jarl 0x0002e230,lp
ram:0006d444  LAB_ram_0006d444: add 0x1,r29
ram:0006d446  zxb r29
ram:0006d448  LAB_ram_0006d448: mov r29,r13
ram:0006d44a  cmp 0xb,r13
ram:0006d44c  bc 0x0006d450
ram:0006d44e  br 0x0006d456
ram:0006d450  LAB_ram_0006d450: mov r27,r12
ram:0006d452  cmp r0,r12
ram:0006d454  be 0x0006d39e
ram:0006d456  LAB_ram_0006d456: mov r28,r11
ram:0006d458  mov r11,r10
ram:0006d45a  ld.w 0xc[sp],lp
ram:0006d45e  ld.w 0x0[sp],r29
ram:0006d462  ld.w 0x4[sp],r28
ram:0006d466  ld.w 0x8[sp],r27
ram:0006d46a  addi 0x10,sp,sp
ram:0006d46e  jmp [lp]
*/
