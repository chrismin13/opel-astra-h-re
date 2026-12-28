// log_modules_init @ ram:0002ce64  (404 bytes)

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
    strncpy(&DAT_ram_010d4e61 + uVar3 * 0x1c,uVar1,uVar2 + 1);
    uVar1 = task_name(uVar3);
    strncpy(&DAT_ram_010d4e6e + uVar3 * 0x1c,uVar1,uVar2 + 1);
    (&DAT_ram_010d4e6e)[uVar2 + uVar3 * 0x1c] = 0;
    str_to_lower(&DAT_ram_010d4e6e + uVar3 * 0x1c);
    (&DAT_ram_010d4e61)[uVar2 + uVar3 * 0x1c] = 0x3a;
    *(undefined1 *)(uVar2 + uVar3 * 0x1c + 0x10d4e62) = 9;
    *(undefined1 *)(uVar2 + uVar3 * 0x1c + 0x10d4e63) = 0;
    (&DAT_ram_010d4e5f)[uVar3 * 0x1c] = 1;
    (&DAT_ram_010d4e60)[uVar3 * 0x1c] = 1;
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 0x18);
  uVar3 = 0x18;
  do {
    (&DAT_ram_010d4e5f)[uVar3 * 0x1c] = 0;
    (&DAT_ram_010d4e60)[uVar3 * 0x1c] = 1;
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 0x22);
  shell_enable();
  return;
}


/* ---- disassembly ----
ram:0002ce64  add -0xc,sp
ram:0002ce66  st.w lp,0x8[sp]
ram:0002ce6a  st.w r28,0x4[sp]
ram:0002ce6e  st.w r29,0x0[sp]
ram:0002ce72  movhi 0x108,r0,r1
ram:0002ce76  st.b r0,0x1b5[r1]
ram:0002ce7a  mov 0x0,r29
ram:0002ce7c  LAB_ram_0002ce7c: mov r29,r17
ram:0002ce7e  mov r17,r6
ram:0002ce80  jarl 0x0003959e,lp
ram:0002ce84  mov r10,r6
ram:0002ce86  jarl 0x000b8062,lp
ram:0002ce8a  zxh r10
ram:0002ce8c  mov r10,r28
ram:0002ce8e  mov r28,r16
ram:0002ce90  cmp 0x9,r16
ram:0002ce92  bnh 0x0002ce96
ram:0002ce94  mov 0x9,r28
ram:0002ce96  LAB_ram_0002ce96: mov r29,r15
ram:0002ce98  mov r15,r6
ram:0002ce9a  jarl 0x0003959e,lp
ram:0002ce9e  mulhi 0x1c,r29,r14
ram:0002cea2  mov 0x10d4e5f,r12
ram:0002cea8  mov r14,r13
ram:0002ceaa  add r12,r13
ram:0002ceac  movea 0x2,r13,r6
ram:0002ceb0  mov r10,r7
ram:0002ceb2  mov r28,r11
ram:0002ceb4  addi 0x1,r11,r10
ram:0002ceb8  mov r10,r8
ram:0002ceba  jarl 0x000b800e,lp
ram:0002cebe  mov r29,r17
ram:0002cec0  mov r17,r6
ram:0002cec2  jarl 0x0003959e,lp
ram:0002cec6  mulhi 0x1c,r29,r16
ram:0002ceca  mov 0x10d4e5f,r14
ram:0002ced0  mov r16,r15
ram:0002ced2  add r14,r15
ram:0002ced4  movea 0xf,r15,r6
ram:0002ced8  mov r10,r7
ram:0002ceda  mov r28,r13
ram:0002cedc  addi 0x1,r13,r12
ram:0002cee0  mov r12,r8
ram:0002cee2  jarl 0x000b800e,lp
ram:0002cee6  mulhi 0x1c,r29,r11
ram:0002ceea  mov 0x10d4e5f,r17
ram:0002cef0  mov r11,r10
ram:0002cef2  add r17,r10
ram:0002cef4  movea 0xf,r10,r15
ram:0002cef8  mov r28,r16
ram:0002cefa  add r15,r16
ram:0002cefc  st.b r0,0x0[r16]
ram:0002cf00  mulhi 0x1c,r29,r14
ram:0002cf04  mov 0x10d4e5f,r12
ram:0002cf0a  mov r14,r13
ram:0002cf0c  add r12,r13
ram:0002cf0e  movea 0xf,r13,r6
ram:0002cf12  jarl 0x0002e836,lp
ram:0002cf16  mulhi 0x1c,r29,r11
ram:0002cf1a  mov 0x10d4e5f,r17
ram:0002cf20  mov r11,r10
ram:0002cf22  add r17,r10
ram:0002cf24  movea 0x2,r10,r15
ram:0002cf28  mov r28,r16
ram:0002cf2a  add r15,r16
ram:0002cf2c  movea 0x3a,r0,r14
ram:0002cf30  st.b r14,0x0[r16]
ram:0002cf34  mulhi 0x1c,r29,r13
ram:0002cf38  mov 0x10d4e5f,r11
ram:0002cf3e  mov r13,r12
ram:0002cf40  add r11,r12
ram:0002cf42  movea 0x2,r12,r17
ram:0002cf46  addi 0x1,r17,r10
ram:0002cf4a  mov r28,r16
ram:0002cf4c  mov r16,r15
ram:0002cf4e  add r10,r15
ram:0002cf50  mov 0x9,r14
ram:0002cf52  st.b r14,0x0[r15]
ram:0002cf56  mulhi 0x1c,r29,r13
ram:0002cf5a  mov 0x10d4e5f,r11
ram:0002cf60  mov r13,r12
ram:0002cf62  add r11,r12
ram:0002cf64  movea 0x2,r12,r17
ram:0002cf68  addi 0x2,r17,r10
ram:0002cf6c  mov r28,r16
ram:0002cf6e  mov r16,r15
ram:0002cf70  add r10,r15
ram:0002cf72  st.b r0,0x0[r15]
ram:0002cf76  mulhi 0x1c,r29,r14
ram:0002cf7a  mov 0x10d4e5f,r12
ram:0002cf80  mov r14,r13
ram:0002cf82  add r12,r13
ram:0002cf84  mov 0x1,r11
ram:0002cf86  st.b r11,0x0[r13]
ram:0002cf8a  mulhi 0x1c,r29,r10
ram:0002cf8e  mov 0x10d4e5f,r16
ram:0002cf94  mov r10,r17
ram:0002cf96  add r16,r17
ram:0002cf98  mov 0x1,r15
ram:0002cf9a  st.b r15,0x1[r17]
ram:0002cf9e  add 0x1,r29
ram:0002cfa0  zxb r29
ram:0002cfa2  mov r29,r14
ram:0002cfa4  addi -0x18,r14,r0
ram:0002cfa8  bc 0x0002cfae
ram:0002cfaa  jr 0x0002ce7c
ram:0002cfae  LAB_ram_0002cfae: movea 0x18,r0,r29
ram:0002cfb2  LAB_ram_0002cfb2: mulhi 0x1c,r29,r13
ram:0002cfb6  mov 0x10d4e5f,r11
ram:0002cfbc  mov r13,r12
ram:0002cfbe  add r11,r12
ram:0002cfc0  st.b r0,0x0[r12]
ram:0002cfc4  mulhi 0x1c,r29,r10
ram:0002cfc8  mov 0x10d4e5f,r16
ram:0002cfce  mov r10,r17
ram:0002cfd0  add r16,r17
ram:0002cfd2  mov 0x1,r15
ram:0002cfd4  st.b r15,0x1[r17]
ram:0002cfd8  add 0x1,r29
ram:0002cfda  zxb r29
ram:0002cfdc  mov r29,r14
ram:0002cfde  addi -0x22,r14,r0
ram:0002cfe2  bnc 0x0002cfb2
ram:0002cfe4  jarl 0x0002e72a,lp
ram:0002cfe8  ld.w 0x8[sp],lp
ram:0002cfec  ld.w 0x0[sp],r29
ram:0002cff0  ld.w 0x4[sp],r28
ram:0002cff4  add 0xc,sp
ram:0002cff6  jmp [lp]
*/
