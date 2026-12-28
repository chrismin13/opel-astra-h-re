// clock_day_too_big @ ram:00033c3a  (184 bytes)

/* (year, month, day) Day is past the end of the month */

bool clock_day_too_big(undefined4 param_1,byte *param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  
  uVar3 = (uint)*param_2 % 100 + 2000;
  bVar1 = *param_3;
  if (bVar1 < 6) {
    if (bVar1 == 2) {
      bVar2 = true;
      if ((uVar3 % 400 != 0) && (((uVar3 & 3) != 0 || (uVar3 % 100 == 0)))) {
        bVar2 = false;
      }
      if (bVar2) {
        if (*param_4 < 0x1e) {
          return false;
        }
        return true;
      }
      if (*param_4 < 0x1d) {
        return false;
      }
      return true;
    }
    if (bVar1 != 4) {
LAB_ram_00033cd6:
      if (*param_4 < 0x20) {
        return false;
      }
      return true;
    }
  }
  else if (((bVar1 != 6) && (bVar1 != 9)) && (bVar1 != 0xb)) goto LAB_ram_00033cd6;
  return 0x1e < *param_4;
}


/* ---- disassembly ----
ram:00033c3a  add -0x4,sp
ram:00033c3c  st.w r29,0x0[sp]
ram:00033c40  mov r9,r29
ram:00033c42  mov 0x0,r9
ram:00033c44  movea 0x64,r0,r16
ram:00033c48  ld.bu 0x0[r7],r14
ram:00033c4c  mov r14,r15
ram:00033c4e  divh r16,r15,r17
ram:00033c52  addi 0x7d0,r17,r13
ram:00033c56  mov r13,r12
ram:00033c58  zxh r12
ram:00033c5a  mov r12,r11
ram:00033c5c  ld.bu 0x0[r8],r10
ram:00033c60  cmp 0x6,r10
ram:00033c62  bnc 0x00033c6e
ram:00033c64  cmp 0x2,r10
ram:00033c66  be 0x00033c88
ram:00033c68  cmp 0x4,r10
ram:00033c6a  bne 0x00033cd6
ram:00033c6c  br 0x00033c7a
ram:00033c6e  LAB_ram_00033c6e: cmp 0x6,r10
ram:00033c70  be 0x00033c7a
ram:00033c72  cmp 0x9,r10
ram:00033c74  be 0x00033c7a
ram:00033c76  cmp 0xb,r10
ram:00033c78  bne 0x00033cd6
ram:00033c7a  LAB_ram_00033c7a: ld.bu 0x0[r29],r11
ram:00033c7e  addi -0x1f,r11,r0
ram:00033c82  bnc 0x00033ce2
ram:00033c84  mov 0x1,r9
ram:00033c86  br 0x00033ce2
ram:00033c88  LAB_ram_00033c88: mov 0x1,r8
ram:00033c8a  movea 0x190,r0,r17
ram:00033c8e  mov r11,r16
ram:00033c90  divh r17,r16,r10
ram:00033c94  cmp r0,r10
ram:00033c96  be 0x00033cb0
ram:00033c98  mov r11,r15
ram:00033c9a  andi 0x3,r15,r14
ram:00033c9e  cmp r0,r14
ram:00033ca0  bne 0x00033cae
ram:00033ca2  movea 0x64,r0,r12
ram:00033ca6  divh r12,r11,r13
ram:00033caa  cmp r0,r13
ram:00033cac  bne 0x00033cb0
ram:00033cae  LAB_ram_00033cae: mov 0x0,r8
ram:00033cb0  LAB_ram_00033cb0: mov r8,r10
ram:00033cb2  zxb r10
ram:00033cb4  mov r10,r17
ram:00033cb6  cmp r0,r17
ram:00033cb8  be 0x00033cc8
ram:00033cba  ld.bu 0x0[r29],r16
ram:00033cbe  addi -0x1e,r16,r0
ram:00033cc2  bnc 0x00033ce2
ram:00033cc4  mov 0x1,r9
ram:00033cc6  br 0x00033ce2
ram:00033cc8  LAB_ram_00033cc8: ld.bu 0x0[r29],r15
ram:00033ccc  addi -0x1d,r15,r0
ram:00033cd0  bnc 0x00033ce2
ram:00033cd2  mov 0x1,r9
ram:00033cd4  br 0x00033ce2
ram:00033cd6  LAB_ram_00033cd6: ld.bu 0x0[r29],r14
ram:00033cda  addi -0x20,r14,r0
ram:00033cde  bnc 0x00033ce2
ram:00033ce0  mov 0x1,r9
ram:00033ce2  LAB_ram_00033ce2: mov r9,r13
ram:00033ce4  mov r13,r11
ram:00033ce6  zxb r11
ram:00033ce8  mov r11,r10
ram:00033cea  ld.w 0x0[sp],r29
ram:00033cee  add 0x4,sp
ram:00033cf0  jmp [lp]
*/
