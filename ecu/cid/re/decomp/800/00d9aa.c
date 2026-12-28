// vn_nmf_fill @ ram:0000d9aa  (326 bytes)

/* Fills 0x626: b0 = 1 start / 0 continue, b1-b2 the networks (0xC1940), rest 0 */

undefined4 vn_nmf_fill(undefined1 *param_1,ushort param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 1;
  uVar1 = (uint)(byte)(&DAT_ram_000bb9a8)[param_2];
  uVar2 = (uint)(byte)(&DAT_ram_000bbfe8)[uVar1];
  if (((&DAT_ram_0108386a)[uVar1 * 4] & 8) == 0) {
    *param_1 = 0;
    (&DAT_ram_01083890)[uVar1] = 0;
    for (; uVar2 < (byte)(&DAT_ram_000bbfe9)[uVar1]; uVar2 = uVar2 + 1 & 0xff) {
      (&DAT_ram_010d4b04)[uVar2] = (&DAT_ram_01083892)[uVar2];
      param_1[uVar3] = (&DAT_ram_010d4b04)[uVar2];
      uVar3 = uVar3 + 1 & 0xff;
    }
  }
  else {
    *param_1 = 1;
    (&DAT_ram_01083890)[uVar1] = 1;
    (&DAT_ram_0108386a)[uVar1 * 4] = (&DAT_ram_0108386a)[uVar1 * 4] & 0xf7;
    for (; uVar2 < (byte)(&DAT_ram_000bbfe9)[uVar1]; uVar2 = uVar2 + 1 & 0xff) {
      (&DAT_ram_010d4b04)[uVar2] = (&DAT_ram_01083895)[uVar2];
      param_1[uVar3] = (&DAT_ram_010d4b04)[uVar2];
      uVar3 = uVar3 + 1 & 0xff;
    }
  }
  for (; uVar3 < 8; uVar3 = uVar3 + 1 & 0xff) {
    param_1[uVar3] = 0;
  }
  return 0;
}


/* ---- disassembly ----
ram:0000d9aa  add -0x10,sp
ram:0000d9ac  st.w r7,0x4[sp]
ram:0000d9b0  st.w r6,0x0[sp]
ram:0000d9b4  mov 0x1,r9
ram:0000d9b6  ld.hu 0x4[sp],r16
ram:0000d9ba  mov 0xbb9a8,r15
ram:0000d9c0  mov r16,r17
ram:0000d9c2  add r15,r17
ram:0000d9c4  ld.bu 0x0[r17],r7
ram:0000d9c8  mov 0xbbfe8,r13
ram:0000d9ce  mov r7,r14
ram:0000d9d0  add r13,r14
ram:0000d9d2  ld.bu 0x0[r14],r8
ram:0000d9d6  mov r7,r11
ram:0000d9d8  shl 0x2,r11
ram:0000d9da  mov r11,r12
ram:0000d9dc  mov 0x1083868,r17
ram:0000d9e2  mov r12,r10
ram:0000d9e4  add r17,r10
ram:0000d9e6  tst1 0x3,0x2[r10]
ram:0000d9ea  be 0x0000da6a
ram:0000d9ec  ld.w 0x0[sp],r16
ram:0000d9f0  mov 0x1,r15
ram:0000d9f2  st.b r15,0x0[r16]
ram:0000d9f6  mov 0x1083890,r13
ram:0000d9fc  mov r7,r14
ram:0000d9fe  add r13,r14
ram:0000da00  mov 0x1,r12
ram:0000da02  st.b r12,0x0[r14]
ram:0000da06  mov r7,r10
ram:0000da08  shl 0x2,r10
ram:0000da0a  mov r10,r11
ram:0000da0c  mov 0x1083868,r16
ram:0000da12  mov r11,r17
ram:0000da14  add r16,r17
ram:0000da16  clr1 0x3,0x2[r17]
ram:0000da1a  br 0x0000da50
ram:0000da1c  LAB_ram_0000da1c: ld.w 0x0[sp],r14
ram:0000da20  mov r9,r15
ram:0000da22  add r14,r15
ram:0000da24  mov 0x10d4b04,r12
ram:0000da2a  mov r8,r13
ram:0000da2c  add r12,r13
ram:0000da2e  mov 0x1083895,r10
ram:0000da34  mov r8,r11
ram:0000da36  add r10,r11
ram:0000da38  ld.bu 0x0[r11],r17
ram:0000da3c  st.b r17,0x0[r13]
ram:0000da40  ld.bu 0x0[r13],r16
ram:0000da44  st.b r16,0x0[r15]
ram:0000da48  add 0x1,r9
ram:0000da4a  zxb r9
ram:0000da4c  add 0x1,r8
ram:0000da4e  zxb r8
ram:0000da50  LAB_ram_0000da50: mov r8,r15
ram:0000da52  addi 0x1,r7,r14
ram:0000da56  mov 0xbbfe8,r12
ram:0000da5c  mov r14,r13
ram:0000da5e  add r12,r13
ram:0000da60  ld.bu 0x0[r13],r11
ram:0000da64  cmp r11,r15
ram:0000da66  bc 0x0000da1c
ram:0000da68  br 0x0000dae0
ram:0000da6a  LAB_ram_0000da6a: ld.w 0x0[sp],r10
ram:0000da6e  st.b r0,0x0[r10]
ram:0000da72  mov 0x1083890,r16
ram:0000da78  mov r7,r17
ram:0000da7a  add r16,r17
ram:0000da7c  st.b r0,0x0[r17]
ram:0000da80  br 0x0000dab6
ram:0000da82  LAB_ram_0000da82: ld.w 0x0[sp],r14
ram:0000da86  mov r9,r15
ram:0000da88  add r14,r15
ram:0000da8a  mov 0x10d4b04,r12
ram:0000da90  mov r8,r13
ram:0000da92  add r12,r13
ram:0000da94  mov 0x1083892,r10
ram:0000da9a  mov r8,r11
ram:0000da9c  add r10,r11
ram:0000da9e  ld.bu 0x0[r11],r17
ram:0000daa2  st.b r17,0x0[r13]
ram:0000daa6  ld.bu 0x0[r13],r16
ram:0000daaa  st.b r16,0x0[r15]
ram:0000daae  add 0x1,r9
ram:0000dab0  zxb r9
ram:0000dab2  add 0x1,r8
ram:0000dab4  zxb r8
ram:0000dab6  LAB_ram_0000dab6: mov r8,r15
ram:0000dab8  addi 0x1,r7,r14
ram:0000dabc  mov 0xbbfe8,r12
ram:0000dac2  mov r14,r13
ram:0000dac4  add r12,r13
ram:0000dac6  ld.bu 0x0[r13],r11
ram:0000daca  cmp r11,r15
ram:0000dacc  bc 0x0000da82
ram:0000dace  br 0x0000dae0
ram:0000dad0  LAB_ram_0000dad0: ld.w 0x0[sp],r17
ram:0000dad4  mov r9,r10
ram:0000dad6  add r17,r10
ram:0000dad8  st.b r0,0x0[r10]
ram:0000dadc  add 0x1,r9
ram:0000dade  zxb r9
ram:0000dae0  LAB_ram_0000dae0: mov r9,r16
ram:0000dae2  cmp 0x8,r16
ram:0000dae4  bc 0x0000dad0
ram:0000dae6  mov 0x0,r11
ram:0000dae8  mov r11,r10
ram:0000daea  addi 0x10,sp,sp
ram:0000daee  jmp [lp]
*/
