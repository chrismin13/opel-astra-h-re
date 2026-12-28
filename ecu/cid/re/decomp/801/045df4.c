// CidDimming_FindColumns @ ram:00045df4  (122 bytes)

/* (row, temperature) the two of 13 temperatures around it */

void CidDimming_FindColumns
               (undefined4 param_1,short *param_2,short param_3,char *param_4,char *param_5)

{
  uint uVar1;
  
  uVar1 = 0;
  if (*param_2 < param_3) {
    if (param_3 < param_2[0x18]) {
      for (; param_2[uVar1 * 2] < param_3; uVar1 = uVar1 + 1 & 0xff) {
      }
      *param_4 = (char)uVar1 + -1;
      *param_5 = (char)uVar1;
    }
    else {
      *param_4 = '\f';
      *param_5 = '\f';
    }
  }
  else {
    *param_4 = '\0';
    *param_5 = '\0';
  }
  return;
}


/* ---- disassembly ----
ram:00045df4  add -0x8,sp
ram:00045df6  st.w r28,0x4[sp]
ram:00045dfa  st.w r29,0x0[sp]
ram:00045dfe  sxh r8
ram:00045e00  mov r9,r29
ram:00045e02  ld.w 0x8[sp],r28
ram:00045e06  mov 0x0,r9
ram:00045e08  ld.h 0x0[r7],r17
ram:00045e0c  mov r8,r16
ram:00045e0e  cmp r16,r17
ram:00045e10  blt 0x00045e1c
ram:00045e12  st.b r0,0x0[r29]
ram:00045e16  st.b r0,0x0[r28]
ram:00045e1a  br 0x00045e62
ram:00045e1c  LAB_ram_00045e1c: addi 0x30,r7,r15
ram:00045e20  ld.h 0x0[r15],r14
ram:00045e24  mov r8,r13
ram:00045e26  cmp r13,r14
ram:00045e28  bgt 0x00045e3c
ram:00045e2a  mov 0xc,r12
ram:00045e2c  st.b r12,0x0[r29]
ram:00045e30  mov 0xc,r11
ram:00045e32  st.b r11,0x0[r28]
ram:00045e36  br 0x00045e62
ram:00045e38  LAB_ram_00045e38: add 0x1,r9
ram:00045e3a  zxb r9
ram:00045e3c  LAB_ram_00045e3c: mov r9,r17
ram:00045e3e  shl 0x2,r17
ram:00045e40  mov r17,r10
ram:00045e42  mov r10,r16
ram:00045e44  add r7,r16
ram:00045e46  ld.h 0x0[r16],r15
ram:00045e4a  mov r8,r14
ram:00045e4c  cmp r14,r15
ram:00045e4e  blt 0x00045e38
ram:00045e50  mov r9,r13
ram:00045e52  addi -0x1,r13,r12
ram:00045e56  mov r12,r11
ram:00045e58  zxb r11
ram:00045e5a  st.b r11,0x0[r29]
ram:00045e5e  st.b r9,0x0[r28]
ram:00045e62  LAB_ram_00045e62: ld.w 0x0[sp],r29
ram:00045e66  ld.w 0x4[sp],r28
ram:00045e6a  add 0x8,sp
ram:00045e6c  jmp [lp]
*/
