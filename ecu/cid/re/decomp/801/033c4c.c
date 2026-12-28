// clock_day_too_big @ ram:00033c4c  (184 bytes)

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
LAB_ram_00033ce8:
      if (*param_4 < 0x20) {
        return false;
      }
      return true;
    }
  }
  else if (((bVar1 != 6) && (bVar1 != 9)) && (bVar1 != 0xb)) goto LAB_ram_00033ce8;
  return 0x1e < *param_4;
}


/* ---- disassembly ----
ram:00033c4c  add -0x4,sp
ram:00033c4e  st.w r29,0x0[sp]
ram:00033c52  mov r9,r29
ram:00033c54  mov 0x0,r9
ram:00033c56  movea 0x64,r0,r16
ram:00033c5a  ld.bu 0x0[r7],r14
ram:00033c5e  mov r14,r15
ram:00033c60  divh r16,r15,r17
ram:00033c64  addi 0x7d0,r17,r13
ram:00033c68  mov r13,r12
ram:00033c6a  zxh r12
ram:00033c6c  mov r12,r11
ram:00033c6e  ld.bu 0x0[r8],r10
ram:00033c72  cmp 0x6,r10
ram:00033c74  bnc 0x00033c80
ram:00033c76  cmp 0x2,r10
ram:00033c78  be 0x00033c9a
ram:00033c7a  cmp 0x4,r10
ram:00033c7c  bne 0x00033ce8
ram:00033c7e  br 0x00033c8c
ram:00033c80  LAB_ram_00033c80: cmp 0x6,r10
ram:00033c82  be 0x00033c8c
ram:00033c84  cmp 0x9,r10
ram:00033c86  be 0x00033c8c
ram:00033c88  cmp 0xb,r10
ram:00033c8a  bne 0x00033ce8
ram:00033c8c  LAB_ram_00033c8c: ld.bu 0x0[r29],r11
ram:00033c90  addi -0x1f,r11,r0
ram:00033c94  bnc 0x00033cf4
ram:00033c96  mov 0x1,r9
ram:00033c98  br 0x00033cf4
ram:00033c9a  LAB_ram_00033c9a: mov 0x1,r8
ram:00033c9c  movea 0x190,r0,r17
ram:00033ca0  mov r11,r16
ram:00033ca2  divh r17,r16,r10
ram:00033ca6  cmp r0,r10
ram:00033ca8  be 0x00033cc2
ram:00033caa  mov r11,r15
ram:00033cac  andi 0x3,r15,r14
ram:00033cb0  cmp r0,r14
ram:00033cb2  bne 0x00033cc0
ram:00033cb4  movea 0x64,r0,r12
ram:00033cb8  divh r12,r11,r13
ram:00033cbc  cmp r0,r13
ram:00033cbe  bne 0x00033cc2
ram:00033cc0  LAB_ram_00033cc0: mov 0x0,r8
ram:00033cc2  LAB_ram_00033cc2: mov r8,r10
ram:00033cc4  zxb r10
ram:00033cc6  mov r10,r17
ram:00033cc8  cmp r0,r17
ram:00033cca  be 0x00033cda
ram:00033ccc  ld.bu 0x0[r29],r16
ram:00033cd0  addi -0x1e,r16,r0
ram:00033cd4  bnc 0x00033cf4
ram:00033cd6  mov 0x1,r9
ram:00033cd8  br 0x00033cf4
ram:00033cda  LAB_ram_00033cda: ld.bu 0x0[r29],r15
ram:00033cde  addi -0x1d,r15,r0
ram:00033ce2  bnc 0x00033cf4
ram:00033ce4  mov 0x1,r9
ram:00033ce6  br 0x00033cf4
ram:00033ce8  LAB_ram_00033ce8: ld.bu 0x0[r29],r14
ram:00033cec  addi -0x20,r14,r0
ram:00033cf0  bnc 0x00033cf4
ram:00033cf2  mov 0x1,r9
ram:00033cf4  LAB_ram_00033cf4: mov r9,r13
ram:00033cf6  mov r13,r11
ram:00033cf8  zxb r11
ram:00033cfa  mov r11,r10
ram:00033cfc  ld.w 0x0[sp],r29
ram:00033d00  add 0x4,sp
ram:00033d02  jmp [lp]
*/
