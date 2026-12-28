// FuRuCom_FudeSentNode1 @ ram:0006e484  (316 bytes)

/* Frees the sent buffer of node 1 and sends the waiting one */

void FuRuCom_FudeSentNode1(void)

{
  uint uVar1;
  
  if ((&DAT_ram_010826b4)[DAT_ram_010826e7] != 0) {
    FuRuCom_ReleaseBuffer((&DAT_ram_010826b4)[DAT_ram_010826e7]);
    (&DAT_ram_010826b4)[DAT_ram_010826e7] = 0;
    *(undefined4 *)(&DAT_ram_010826cc + (uint)DAT_ram_010826e7 * 4) = 0;
  }
  uVar1 = 0;
  do {
    if ((&DAT_ram_010826b4)[uVar1] != 0) {
      DAT_ram_010826e7 = (byte)uVar1;
      DAT_ram_010826f0 = *(undefined4 *)(&DAT_ram_010826b4)[uVar1];
      DAT_ram_010826f4 = *(undefined2 *)((&DAT_ram_010826b4)[uVar1] + 4);
      DAT_ram_010826ec = *(undefined2 *)((&DAT_ram_010826b4)[uVar1] + 4);
      tp_send(&DAT_ram_01100640,&DAT_ram_010826ec);
      return;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 2);
  return;
}


/* ---- disassembly ----
ram:0006e484  add -0x4,sp
ram:0006e486  st.w lp,0x0[sp]
ram:0006e48a  movhi 0x108,r0,r15
ram:0006e48e  ld.bu 0x26e7[r15],r15
ram:0006e492  mov r15,r16
ram:0006e494  shl 0x2,r16
ram:0006e496  mov r16,r17
ram:0006e498  mov 0x10826b4,r13
ram:0006e49e  mov r17,r14
ram:0006e4a0  add r13,r14
ram:0006e4a2  ld.w 0x0[r14],r12
ram:0006e4a6  cmp r0,r12
ram:0006e4a8  be 0x0006e502
ram:0006e4aa  movhi 0x108,r0,r17
ram:0006e4ae  ld.bu 0x26e7[r17],r17
ram:0006e4b2  mov r17,r10
ram:0006e4b4  shl 0x2,r10
ram:0006e4b6  mov r10,r11
ram:0006e4b8  mov 0x10826b4,r15
ram:0006e4be  mov r11,r16
ram:0006e4c0  add r15,r16
ram:0006e4c2  ld.w 0x0[r16],r6
ram:0006e4c6  jarl 0x0006d158,lp
ram:0006e4ca  movhi 0x108,r0,r12
ram:0006e4ce  ld.bu 0x26e7[r12],r12
ram:0006e4d2  mov r12,r13
ram:0006e4d4  shl 0x2,r13
ram:0006e4d6  mov r13,r14
ram:0006e4d8  mov 0x10826b4,r10
ram:0006e4de  mov r14,r11
ram:0006e4e0  add r10,r11
ram:0006e4e2  st.w r0,0x0[r11]
ram:0006e4e6  movhi 0x108,r0,r15
ram:0006e4ea  ld.bu 0x26e7[r15],r15
ram:0006e4ee  mov r15,r16
ram:0006e4f0  shl 0x2,r16
ram:0006e4f2  mov r16,r17
ram:0006e4f4  mov 0x10826cc,r13
ram:0006e4fa  mov r17,r14
ram:0006e4fc  add r13,r14
ram:0006e4fe  st.w r0,0x0[r14]
ram:0006e502  LAB_ram_0006e502: mov 0x0,r13
ram:0006e504  LAB_ram_0006e504: mov r13,r11
ram:0006e506  shl 0x2,r11
ram:0006e508  mov r11,r12
ram:0006e50a  mov 0x10826b4,r17
ram:0006e510  mov r12,r10
ram:0006e512  add r17,r10
ram:0006e514  ld.w 0x0[r10],r16
ram:0006e518  cmp r0,r16
ram:0006e51a  be 0x0006e5ae
ram:0006e51c  movhi 0x108,r0,r1
ram:0006e520  st.b r13,0x26e7[r1]
ram:0006e524  movhi 0x108,r0,r13
ram:0006e528  ld.bu 0x26e7[r13],r13
ram:0006e52c  mov r13,r14
ram:0006e52e  shl 0x2,r14
ram:0006e530  mov r14,r15
ram:0006e532  mov 0x10826b4,r11
ram:0006e538  mov r15,r12
ram:0006e53a  add r11,r12
ram:0006e53c  ld.w 0x0[r12],r10
ram:0006e540  ld.w 0x0[r10],r17
ram:0006e544  movhi 0x108,r0,r1
ram:0006e548  st.w r17,0x26f0[r1]
ram:0006e54c  movhi 0x108,r0,r14
ram:0006e550  ld.bu 0x26e7[r14],r14
ram:0006e554  mov r14,r15
ram:0006e556  shl 0x2,r15
ram:0006e558  mov r15,r16
ram:0006e55a  mov 0x10826b4,r12
ram:0006e560  mov r16,r13
ram:0006e562  add r12,r13
ram:0006e564  ld.w 0x0[r13],r11
ram:0006e568  ld.hu 0x4[r11],r10
ram:0006e56c  movhi 0x108,r0,r1
ram:0006e570  st.h r10,0x26f4[r1]
ram:0006e574  movhi 0x108,r0,r15
ram:0006e578  ld.bu 0x26e7[r15],r15
ram:0006e57c  mov r15,r16
ram:0006e57e  shl 0x2,r16
ram:0006e580  mov r16,r17
ram:0006e582  mov 0x10826b4,r13
ram:0006e588  mov r17,r14
ram:0006e58a  add r13,r14
ram:0006e58c  ld.w 0x0[r14],r12
ram:0006e590  ld.hu 0x4[r12],r11
ram:0006e594  movhi 0x108,r0,r1
ram:0006e598  st.h r11,0x26ec[r1]
ram:0006e59c  mov 0x1100640,r6
ram:0006e5a2  mov 0x10826ec,r7
ram:0006e5a8  jarl 0x00022b06,lp
ram:0006e5ac  br 0x0006e5b8
ram:0006e5ae  LAB_ram_0006e5ae: add 0x1,r13
ram:0006e5b0  zxb r13
ram:0006e5b2  mov r13,r10
ram:0006e5b4  cmp 0x2,r10
ram:0006e5b6  bc 0x0006e504
ram:0006e5b8  LAB_ram_0006e5b8: ld.w 0x0[sp],lp
ram:0006e5bc  add 0x4,sp
ram:0006e5be  jmp [lp]
*/
