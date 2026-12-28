// CidDimming_FindColumns @ ram:00045d08  (122 bytes)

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
ram:00045d08  add -0x8,sp
ram:00045d0a  st.w r28,0x4[sp]
ram:00045d0e  st.w r29,0x0[sp]
ram:00045d12  sxh r8
ram:00045d14  mov r9,r29
ram:00045d16  ld.w 0x8[sp],r28
ram:00045d1a  mov 0x0,r9
ram:00045d1c  ld.h 0x0[r7],r17
ram:00045d20  mov r8,r16
ram:00045d22  cmp r16,r17
ram:00045d24  blt 0x00045d30
ram:00045d26  st.b r0,0x0[r29]
ram:00045d2a  st.b r0,0x0[r28]
ram:00045d2e  br 0x00045d76
ram:00045d30  LAB_ram_00045d30: addi 0x30,r7,r15
ram:00045d34  ld.h 0x0[r15],r14
ram:00045d38  mov r8,r13
ram:00045d3a  cmp r13,r14
ram:00045d3c  bgt 0x00045d50
ram:00045d3e  mov 0xc,r12
ram:00045d40  st.b r12,0x0[r29]
ram:00045d44  mov 0xc,r11
ram:00045d46  st.b r11,0x0[r28]
ram:00045d4a  br 0x00045d76
ram:00045d4c  LAB_ram_00045d4c: add 0x1,r9
ram:00045d4e  zxb r9
ram:00045d50  LAB_ram_00045d50: mov r9,r17
ram:00045d52  shl 0x2,r17
ram:00045d54  mov r17,r10
ram:00045d56  mov r10,r16
ram:00045d58  add r7,r16
ram:00045d5a  ld.h 0x0[r16],r15
ram:00045d5e  mov r8,r14
ram:00045d60  cmp r14,r15
ram:00045d62  blt 0x00045d4c
ram:00045d64  mov r9,r13
ram:00045d66  addi -0x1,r13,r12
ram:00045d6a  mov r12,r11
ram:00045d6c  zxb r11
ram:00045d6e  st.b r11,0x0[r29]
ram:00045d72  st.b r9,0x0[r28]
ram:00045d76  LAB_ram_00045d76: ld.w 0x0[sp],r29
ram:00045d7a  ld.w 0x4[sp],r28
ram:00045d7e  add 0x8,sp
ram:00045d80  jmp [lp]
*/
