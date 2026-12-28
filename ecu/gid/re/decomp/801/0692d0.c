// FUN_ram_000692d0 @ ram:000692d0  (142 bytes)

undefined4 * FUN_ram_000692d0(uint param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  param_1 = param_1 & 0xff;
  if (param_1 < 4) {
    if ((&DAT_ram_010004a4)[param_1 * 8] == '\0') {
      FUN_ram_000691be(param_1);
      (&DAT_ram_010004a0)[param_1 * 2] = param_2;
      (&DAT_ram_010004a4)[param_1 * 8] = 1;
      puVar1 = &DAT_ram_010004a0 + param_1 * 2;
    }
    else {
      puVar1 = (undefined4 *)0x0;
    }
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:000692d0  add -0xc,sp
ram:000692d2  st.w lp,0x8[sp]
ram:000692d6  st.w r28,0x4[sp]
ram:000692da  st.w r29,0x0[sp]
ram:000692de  mov r6,r29
ram:000692e0  zxb r29
ram:000692e2  mov r7,r28
ram:000692e4  mov r29,r17
ram:000692e6  cmp 0x4,r17
ram:000692e8  bnc 0x0006934a
ram:000692ea  mov r29,r15
ram:000692ec  shl 0x3,r15
ram:000692ee  mov r15,r16
ram:000692f0  mov 0x10004a0,r13
ram:000692f6  mov r16,r14
ram:000692f8  add r13,r14
ram:000692fa  ld.bu 0x4[r14],r12
ram:000692fe  cmp r0,r12
ram:00069300  be 0x00069306
ram:00069302  mov 0x0,r11
ram:00069304  br 0x0006934c
ram:00069306  LAB_ram_00069306: mov r29,r11
ram:00069308  mov r11,r6
ram:0006930a  jarl 0x000691be,lp
ram:0006930e  mov r29,r17
ram:00069310  shl 0x3,r17
ram:00069312  mov r17,r10
ram:00069314  mov 0x10004a0,r15
ram:0006931a  mov r10,r16
ram:0006931c  add r15,r16
ram:0006931e  st.w r28,0x0[r16]
ram:00069322  mov r29,r13
ram:00069324  shl 0x3,r13
ram:00069326  mov r13,r14
ram:00069328  mov 0x10004a0,r11
ram:0006932e  mov r14,r12
ram:00069330  add r11,r12
ram:00069332  mov 0x1,r10
ram:00069334  st.b r10,0x4[r12]
ram:00069338  mov r29,r16
ram:0006933a  shl 0x3,r16
ram:0006933c  mov r16,r17
ram:0006933e  mov 0x10004a0,r15
ram:00069344  mov r17,r11
ram:00069346  add r15,r11
ram:00069348  br 0x0006934c
ram:0006934a  LAB_ram_0006934a: mov 0x0,r11
ram:0006934c  LAB_ram_0006934c: mov r11,r10
ram:0006934e  ld.w 0x8[sp],lp
ram:00069352  ld.w 0x0[sp],r29
ram:00069356  ld.w 0x4[sp],r28
ram:0006935a  add 0xc,sp
ram:0006935c  jmp [lp]
*/
