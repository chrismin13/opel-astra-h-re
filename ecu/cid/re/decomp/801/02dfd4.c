// log_add_module @ ram:0002dfd4  (364 bytes)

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
    if ((&DAT_ram_010d5787)[uVar1 * 0x1c] == '\0') {
      (&DAT_ram_010d5787)[uVar1 * 0x1c] = 1;
      *param_2 = &DAT_ram_010d5787 + uVar1 * 0x1c;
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
    strncpy(&DAT_ram_010d5789 + uVar4 * 0x1c,param_1,uVar1);
    strncpy(&DAT_ram_010d5796 + uVar4 * 0x1c,param_1,uVar1);
    (&DAT_ram_010d5796)[uVar1 + uVar4 * 0x1c] = 0;
    str_to_lower(&DAT_ram_010d5796 + uVar4 * 0x1c);
    (&DAT_ram_010d5789)[uVar1 + uVar4 * 0x1c] = 0x3a;
    *(undefined1 *)(uVar1 + uVar4 * 0x1c + 0x10d578a) = 9;
    *(undefined1 *)(uVar1 + uVar4 * 0x1c + 0x10d578b) = 0;
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0002dfd4  add -0x10,sp
ram:0002dfd6  st.w lp,0xc[sp]
ram:0002dfda  st.w r27,0x8[sp]
ram:0002dfde  st.w r28,0x4[sp]
ram:0002dfe2  st.w r29,0x0[sp]
ram:0002dfe6  mov r6,r27
ram:0002dfe8  movea 0x23,r0,r29
ram:0002dfec  st.w r0,0x0[r7]
ram:0002dff0  mov 0x0,r9
ram:0002dff2  LAB_ram_0002dff2: mulhi 0x1c,r9,r17
ram:0002dff6  mov 0x10d5787,r15
ram:0002dffc  mov r17,r16
ram:0002dffe  add r15,r16
ram:0002e000  ld.bu 0x0[r16],r14
ram:0002e004  cmp r0,r14
ram:0002e006  bne 0x0002e034
ram:0002e008  mulhi 0x1c,r9,r13
ram:0002e00c  mov 0x10d5787,r11
ram:0002e012  mov r13,r12
ram:0002e014  add r11,r12
ram:0002e016  mov 0x1,r10
ram:0002e018  st.b r10,0x0[r12]
ram:0002e01c  mulhi 0x1c,r9,r17
ram:0002e020  mov 0x10d5787,r15
ram:0002e026  mov r17,r16
ram:0002e028  add r15,r16
ram:0002e02a  st.w r16,0x0[r7]
ram:0002e02e  mov r9,r29
ram:0002e030  movea 0x22,r0,r9
ram:0002e034  LAB_ram_0002e034: add 0x1,r9
ram:0002e036  zxb r9
ram:0002e038  mov r9,r14
ram:0002e03a  addi -0x22,r14,r0
ram:0002e03e  bnc 0x0002dff2
ram:0002e040  mov r29,r13
ram:0002e042  addi -0x23,r13,r0
ram:0002e046  bne 0x0002e04c
ram:0002e048  mov 0x0,r11
ram:0002e04a  br 0x0002e128
ram:0002e04c  LAB_ram_0002e04c: mov r27,r6
ram:0002e04e  jarl 0x000b8f12,lp
ram:0002e052  zxh r10
ram:0002e054  mov r10,r28
ram:0002e056  mov r28,r12
ram:0002e058  cmp 0xa,r12
ram:0002e05a  bnh 0x0002e05e
ram:0002e05c  mov 0xa,r28
ram:0002e05e  LAB_ram_0002e05e: mulhi 0x1c,r29,r11
ram:0002e062  mov 0x10d5787,r17
ram:0002e068  mov r11,r10
ram:0002e06a  add r17,r10
ram:0002e06c  movea 0x2,r10,r6
ram:0002e070  mov r27,r7
ram:0002e072  mov r28,r16
ram:0002e074  mov r16,r8
ram:0002e076  jarl 0x000b8ebe,lp
ram:0002e07a  mulhi 0x1c,r29,r15
ram:0002e07e  mov 0x10d5787,r13
ram:0002e084  mov r15,r14
ram:0002e086  add r13,r14
ram:0002e088  movea 0xf,r14,r6
ram:0002e08c  mov r27,r7
ram:0002e08e  mov r28,r12
ram:0002e090  mov r12,r8
ram:0002e092  jarl 0x000b8ebe,lp
ram:0002e096  mulhi 0x1c,r29,r11
ram:0002e09a  mov 0x10d5787,r17
ram:0002e0a0  mov r11,r10
ram:0002e0a2  add r17,r10
ram:0002e0a4  movea 0xf,r10,r15
ram:0002e0a8  mov r28,r16
ram:0002e0aa  add r15,r16
ram:0002e0ac  st.b r0,0x0[r16]
ram:0002e0b0  mulhi 0x1c,r29,r14
ram:0002e0b4  mov 0x10d5787,r12
ram:0002e0ba  mov r14,r13
ram:0002e0bc  add r12,r13
ram:0002e0be  movea 0xf,r13,r6
ram:0002e0c2  jarl 0x0002e848,lp
ram:0002e0c6  mulhi 0x1c,r29,r11
ram:0002e0ca  mov 0x10d5787,r17
ram:0002e0d0  mov r11,r10
ram:0002e0d2  add r17,r10
ram:0002e0d4  movea 0x2,r10,r15
ram:0002e0d8  mov r28,r16
ram:0002e0da  add r15,r16
ram:0002e0dc  movea 0x3a,r0,r14
ram:0002e0e0  st.b r14,0x0[r16]
ram:0002e0e4  mulhi 0x1c,r29,r13
ram:0002e0e8  mov 0x10d5787,r11
ram:0002e0ee  mov r13,r12
ram:0002e0f0  add r11,r12
ram:0002e0f2  movea 0x2,r12,r17
ram:0002e0f6  addi 0x1,r17,r10
ram:0002e0fa  mov r28,r16
ram:0002e0fc  mov r16,r15
ram:0002e0fe  add r10,r15
ram:0002e100  mov 0x9,r14
ram:0002e102  st.b r14,0x0[r15]
ram:0002e106  mulhi 0x1c,r29,r13
ram:0002e10a  mov 0x10d5787,r11
ram:0002e110  mov r13,r12
ram:0002e112  add r11,r12
ram:0002e114  movea 0x2,r12,r17
ram:0002e118  addi 0x2,r17,r10
ram:0002e11c  mov r28,r16
ram:0002e11e  mov r16,r15
ram:0002e120  add r10,r15
ram:0002e122  st.b r0,0x0[r15]
ram:0002e126  mov 0x1,r11
ram:0002e128  LAB_ram_0002e128: mov r11,r10
ram:0002e12a  ld.w 0xc[sp],lp
ram:0002e12e  ld.w 0x0[sp],r29
ram:0002e132  ld.w 0x4[sp],r28
ram:0002e136  ld.w 0x8[sp],r27
ram:0002e13a  addi 0x10,sp,sp
ram:0002e13e  jmp [lp]
*/
