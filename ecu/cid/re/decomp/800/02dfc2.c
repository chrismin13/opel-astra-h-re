// log_add_module @ ram:0002dfc2  (364 bytes)

/* Registers a further log module by name (stackLog, Segger) */

undefined4 log_add_module(undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar4 = 0x23;
  *param_2 = 0;
  uVar1 = 0;
  do {
    uVar2 = uVar1;
    if ((&DAT_ram_010d4e5f)[uVar1 * 0x1c] == '\0') {
      (&DAT_ram_010d4e5f)[uVar1 * 0x1c] = 1;
      *param_2 = &DAT_ram_010d4e5f + uVar1 * 0x1c;
      uVar2 = 0x22;
      uVar4 = uVar1;
    }
    uVar1 = uVar2 + 1 & 0xff;
  } while (uVar1 < 0x22);
  if (uVar4 == 0x23) {
    uVar3 = 0;
  }
  else {
    uVar1 = strlen(param_1);
    uVar1 = uVar1 & 0xffff;
    if (10 < uVar1) {
      uVar1 = 10;
    }
    strncpy(&DAT_ram_010d4e61 + uVar4 * 0x1c,param_1,uVar1);
    strncpy(&DAT_ram_010d4e6e + uVar4 * 0x1c,param_1,uVar1);
    (&DAT_ram_010d4e6e)[uVar1 + uVar4 * 0x1c] = 0;
    str_to_lower(&DAT_ram_010d4e6e + uVar4 * 0x1c);
    (&DAT_ram_010d4e61)[uVar1 + uVar4 * 0x1c] = 0x3a;
    *(undefined1 *)(uVar1 + uVar4 * 0x1c + 0x10d4e62) = 9;
    *(undefined1 *)(uVar1 + uVar4 * 0x1c + 0x10d4e63) = 0;
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0002dfc2  add -0x10,sp
ram:0002dfc4  st.w lp,0xc[sp]
ram:0002dfc8  st.w r27,0x8[sp]
ram:0002dfcc  st.w r28,0x4[sp]
ram:0002dfd0  st.w r29,0x0[sp]
ram:0002dfd4  mov r6,r27
ram:0002dfd6  movea 0x23,r0,r29
ram:0002dfda  st.w r0,0x0[r7]
ram:0002dfde  mov 0x0,r9
ram:0002dfe0  LAB_ram_0002dfe0: mulhi 0x1c,r9,r17
ram:0002dfe4  mov 0x10d4e5f,r15
ram:0002dfea  mov r17,r16
ram:0002dfec  add r15,r16
ram:0002dfee  ld.bu 0x0[r16],r14
ram:0002dff2  cmp r0,r14
ram:0002dff4  bne 0x0002e022
ram:0002dff6  mulhi 0x1c,r9,r13
ram:0002dffa  mov 0x10d4e5f,r11
ram:0002e000  mov r13,r12
ram:0002e002  add r11,r12
ram:0002e004  mov 0x1,r10
ram:0002e006  st.b r10,0x0[r12]
ram:0002e00a  mulhi 0x1c,r9,r17
ram:0002e00e  mov 0x10d4e5f,r15
ram:0002e014  mov r17,r16
ram:0002e016  add r15,r16
ram:0002e018  st.w r16,0x0[r7]
ram:0002e01c  mov r9,r29
ram:0002e01e  movea 0x22,r0,r9
ram:0002e022  LAB_ram_0002e022: add 0x1,r9
ram:0002e024  zxb r9
ram:0002e026  mov r9,r14
ram:0002e028  addi -0x22,r14,r0
ram:0002e02c  bnc 0x0002dfe0
ram:0002e02e  mov r29,r13
ram:0002e030  addi -0x23,r13,r0
ram:0002e034  bne 0x0002e03a
ram:0002e036  mov 0x0,r11
ram:0002e038  br 0x0002e116
ram:0002e03a  LAB_ram_0002e03a: mov r27,r6
ram:0002e03c  jarl 0x000b8062,lp
ram:0002e040  zxh r10
ram:0002e042  mov r10,r28
ram:0002e044  mov r28,r12
ram:0002e046  cmp 0xa,r12
ram:0002e048  bnh 0x0002e04c
ram:0002e04a  mov 0xa,r28
ram:0002e04c  LAB_ram_0002e04c: mulhi 0x1c,r29,r11
ram:0002e050  mov 0x10d4e5f,r17
ram:0002e056  mov r11,r10
ram:0002e058  add r17,r10
ram:0002e05a  movea 0x2,r10,r6
ram:0002e05e  mov r27,r7
ram:0002e060  mov r28,r16
ram:0002e062  mov r16,r8
ram:0002e064  jarl 0x000b800e,lp
ram:0002e068  mulhi 0x1c,r29,r15
ram:0002e06c  mov 0x10d4e5f,r13
ram:0002e072  mov r15,r14
ram:0002e074  add r13,r14
ram:0002e076  movea 0xf,r14,r6
ram:0002e07a  mov r27,r7
ram:0002e07c  mov r28,r12
ram:0002e07e  mov r12,r8
ram:0002e080  jarl 0x000b800e,lp
ram:0002e084  mulhi 0x1c,r29,r11
ram:0002e088  mov 0x10d4e5f,r17
ram:0002e08e  mov r11,r10
ram:0002e090  add r17,r10
ram:0002e092  movea 0xf,r10,r15
ram:0002e096  mov r28,r16
ram:0002e098  add r15,r16
ram:0002e09a  st.b r0,0x0[r16]
ram:0002e09e  mulhi 0x1c,r29,r14
ram:0002e0a2  mov 0x10d4e5f,r12
ram:0002e0a8  mov r14,r13
ram:0002e0aa  add r12,r13
ram:0002e0ac  movea 0xf,r13,r6
ram:0002e0b0  jarl 0x0002e836,lp
ram:0002e0b4  mulhi 0x1c,r29,r11
ram:0002e0b8  mov 0x10d4e5f,r17
ram:0002e0be  mov r11,r10
ram:0002e0c0  add r17,r10
ram:0002e0c2  movea 0x2,r10,r15
ram:0002e0c6  mov r28,r16
ram:0002e0c8  add r15,r16
ram:0002e0ca  movea 0x3a,r0,r14
ram:0002e0ce  st.b r14,0x0[r16]
ram:0002e0d2  mulhi 0x1c,r29,r13
ram:0002e0d6  mov 0x10d4e5f,r11
ram:0002e0dc  mov r13,r12
ram:0002e0de  add r11,r12
ram:0002e0e0  movea 0x2,r12,r17
ram:0002e0e4  addi 0x1,r17,r10
ram:0002e0e8  mov r28,r16
ram:0002e0ea  mov r16,r15
ram:0002e0ec  add r10,r15
ram:0002e0ee  mov 0x9,r14
ram:0002e0f0  st.b r14,0x0[r15]
ram:0002e0f4  mulhi 0x1c,r29,r13
ram:0002e0f8  mov 0x10d4e5f,r11
ram:0002e0fe  mov r13,r12
ram:0002e100  add r11,r12
ram:0002e102  movea 0x2,r12,r17
ram:0002e106  addi 0x2,r17,r10
ram:0002e10a  mov r28,r16
ram:0002e10c  mov r16,r15
ram:0002e10e  add r10,r15
ram:0002e110  st.b r0,0x0[r15]
ram:0002e114  mov 0x1,r11
ram:0002e116  LAB_ram_0002e116: mov r11,r10
ram:0002e118  ld.w 0xc[sp],lp
ram:0002e11c  ld.w 0x0[sp],r29
ram:0002e120  ld.w 0x4[sp],r28
ram:0002e124  ld.w 0x8[sp],r27
ram:0002e128  addi 0x10,sp,sp
ram:0002e12c  jmp [lp]
*/
