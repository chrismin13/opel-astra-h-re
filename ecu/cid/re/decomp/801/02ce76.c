// log_modules_init @ ram:0002ce76  (404 bytes)

/* Builds the 34-entry log module table from the 24 fixed names; the rest is free */

void log_modules_init(void)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  
  DAT_ram_010801b5 = 0;
  uVar3 = 0;
  do {
    uVar1 = task_name(uVar3);
    uVar2 = strlen(uVar1);
    uVar2 = uVar2 & 0xffff;
    if (9 < uVar2) {
      uVar2 = 9;
    }
    uVar1 = task_name(uVar3);
    strncpy(&DAT_ram_010d5789 + uVar3 * 0x1c,uVar1,uVar2 + 1);
    uVar1 = task_name(uVar3);
    strncpy(&DAT_ram_010d5796 + uVar3 * 0x1c,uVar1,uVar2 + 1);
    (&DAT_ram_010d5796)[uVar2 + uVar3 * 0x1c] = 0;
    str_to_lower(&DAT_ram_010d5796 + uVar3 * 0x1c);
    (&DAT_ram_010d5789)[uVar2 + uVar3 * 0x1c] = 0x3a;
    *(undefined1 *)(uVar2 + uVar3 * 0x1c + 0x10d578a) = 9;
    *(undefined1 *)(uVar2 + uVar3 * 0x1c + 0x10d578b) = 0;
    (&DAT_ram_010d5787)[uVar3 * 0x1c] = 1;
    (&DAT_ram_010d5788)[uVar3 * 0x1c] = 1;
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 0x18);
  uVar3 = 0x18;
  do {
    (&DAT_ram_010d5787)[uVar3 * 0x1c] = 0;
    (&DAT_ram_010d5788)[uVar3 * 0x1c] = 1;
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 0x22);
  shell_enable();
  return;
}


/* ---- disassembly ----
ram:0002ce76  add -0xc,sp
ram:0002ce78  st.w lp,0x8[sp]
ram:0002ce7c  st.w r28,0x4[sp]
ram:0002ce80  st.w r29,0x0[sp]
ram:0002ce84  movhi 0x108,r0,r1
ram:0002ce88  st.b r0,0x1b5[r1]
ram:0002ce8c  mov 0x0,r29
ram:0002ce8e  LAB_ram_0002ce8e: mov r29,r17
ram:0002ce90  mov r17,r6
ram:0002ce92  jarl 0x000395bc,lp
ram:0002ce96  mov r10,r6
ram:0002ce98  jarl 0x000b8f12,lp
ram:0002ce9c  zxh r10
ram:0002ce9e  mov r10,r28
ram:0002cea0  mov r28,r16
ram:0002cea2  cmp 0x9,r16
ram:0002cea4  bnh 0x0002cea8
ram:0002cea6  mov 0x9,r28
ram:0002cea8  LAB_ram_0002cea8: mov r29,r15
ram:0002ceaa  mov r15,r6
ram:0002ceac  jarl 0x000395bc,lp
ram:0002ceb0  mulhi 0x1c,r29,r14
ram:0002ceb4  mov 0x10d5787,r12
ram:0002ceba  mov r14,r13
ram:0002cebc  add r12,r13
ram:0002cebe  movea 0x2,r13,r6
ram:0002cec2  mov r10,r7
ram:0002cec4  mov r28,r11
ram:0002cec6  addi 0x1,r11,r10
ram:0002ceca  mov r10,r8
ram:0002cecc  jarl 0x000b8ebe,lp
ram:0002ced0  mov r29,r17
ram:0002ced2  mov r17,r6
ram:0002ced4  jarl 0x000395bc,lp
ram:0002ced8  mulhi 0x1c,r29,r16
ram:0002cedc  mov 0x10d5787,r14
ram:0002cee2  mov r16,r15
ram:0002cee4  add r14,r15
ram:0002cee6  movea 0xf,r15,r6
ram:0002ceea  mov r10,r7
ram:0002ceec  mov r28,r13
ram:0002ceee  addi 0x1,r13,r12
ram:0002cef2  mov r12,r8
ram:0002cef4  jarl 0x000b8ebe,lp
ram:0002cef8  mulhi 0x1c,r29,r11
ram:0002cefc  mov 0x10d5787,r17
ram:0002cf02  mov r11,r10
ram:0002cf04  add r17,r10
ram:0002cf06  movea 0xf,r10,r15
ram:0002cf0a  mov r28,r16
ram:0002cf0c  add r15,r16
ram:0002cf0e  st.b r0,0x0[r16]
ram:0002cf12  mulhi 0x1c,r29,r14
ram:0002cf16  mov 0x10d5787,r12
ram:0002cf1c  mov r14,r13
ram:0002cf1e  add r12,r13
ram:0002cf20  movea 0xf,r13,r6
ram:0002cf24  jarl 0x0002e848,lp
ram:0002cf28  mulhi 0x1c,r29,r11
ram:0002cf2c  mov 0x10d5787,r17
ram:0002cf32  mov r11,r10
ram:0002cf34  add r17,r10
ram:0002cf36  movea 0x2,r10,r15
ram:0002cf3a  mov r28,r16
ram:0002cf3c  add r15,r16
ram:0002cf3e  movea 0x3a,r0,r14
ram:0002cf42  st.b r14,0x0[r16]
ram:0002cf46  mulhi 0x1c,r29,r13
ram:0002cf4a  mov 0x10d5787,r11
ram:0002cf50  mov r13,r12
ram:0002cf52  add r11,r12
ram:0002cf54  movea 0x2,r12,r17
ram:0002cf58  addi 0x1,r17,r10
ram:0002cf5c  mov r28,r16
ram:0002cf5e  mov r16,r15
ram:0002cf60  add r10,r15
ram:0002cf62  mov 0x9,r14
ram:0002cf64  st.b r14,0x0[r15]
ram:0002cf68  mulhi 0x1c,r29,r13
ram:0002cf6c  mov 0x10d5787,r11
ram:0002cf72  mov r13,r12
ram:0002cf74  add r11,r12
ram:0002cf76  movea 0x2,r12,r17
ram:0002cf7a  addi 0x2,r17,r10
ram:0002cf7e  mov r28,r16
ram:0002cf80  mov r16,r15
ram:0002cf82  add r10,r15
ram:0002cf84  st.b r0,0x0[r15]
ram:0002cf88  mulhi 0x1c,r29,r14
ram:0002cf8c  mov 0x10d5787,r12
ram:0002cf92  mov r14,r13
ram:0002cf94  add r12,r13
ram:0002cf96  mov 0x1,r11
ram:0002cf98  st.b r11,0x0[r13]
ram:0002cf9c  mulhi 0x1c,r29,r10
ram:0002cfa0  mov 0x10d5787,r16
ram:0002cfa6  mov r10,r17
ram:0002cfa8  add r16,r17
ram:0002cfaa  mov 0x1,r15
ram:0002cfac  st.b r15,0x1[r17]
ram:0002cfb0  add 0x1,r29
ram:0002cfb2  zxb r29
ram:0002cfb4  mov r29,r14
ram:0002cfb6  addi -0x18,r14,r0
ram:0002cfba  bc 0x0002cfc0
ram:0002cfbc  jr 0x0002ce8e
ram:0002cfc0  LAB_ram_0002cfc0: movea 0x18,r0,r29
ram:0002cfc4  LAB_ram_0002cfc4: mulhi 0x1c,r29,r13
ram:0002cfc8  mov 0x10d5787,r11
ram:0002cfce  mov r13,r12
ram:0002cfd0  add r11,r12
ram:0002cfd2  st.b r0,0x0[r12]
ram:0002cfd6  mulhi 0x1c,r29,r10
ram:0002cfda  mov 0x10d5787,r16
ram:0002cfe0  mov r10,r17
ram:0002cfe2  add r16,r17
ram:0002cfe4  mov 0x1,r15
ram:0002cfe6  st.b r15,0x1[r17]
ram:0002cfea  add 0x1,r29
ram:0002cfec  zxb r29
ram:0002cfee  mov r29,r14
ram:0002cff0  addi -0x22,r14,r0
ram:0002cff4  bnc 0x0002cfc4
ram:0002cff6  jarl 0x0002e73c,lp
ram:0002cffa  ld.w 0x8[sp],lp
ram:0002cffe  ld.w 0x0[sp],r29
ram:0002d002  ld.w 0x4[sp],r28
ram:0002d006  add 0xc,sp
ram:0002d008  jmp [lp]
*/
