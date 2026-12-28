// FUN_ram_00069296 @ ram:00069296  (142 bytes)

undefined4 * FUN_ram_00069296(uint param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  param_1 = param_1 & 0xff;
  if (param_1 < 4) {
    if ((&DAT_ram_010004a0)[param_1 * 8] == '\0') {
      FUN_ram_00069184(param_1);
      (&DAT_ram_0100049c)[param_1 * 2] = param_2;
      (&DAT_ram_010004a0)[param_1 * 8] = 1;
      puVar1 = &DAT_ram_0100049c + param_1 * 2;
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
ram:00069296  add -0xc,sp
ram:00069298  st.w lp,0x8[sp]
ram:0006929c  st.w r28,0x4[sp]
ram:000692a0  st.w r29,0x0[sp]
ram:000692a4  mov r6,r29
ram:000692a6  zxb r29
ram:000692a8  mov r7,r28
ram:000692aa  mov r29,r17
ram:000692ac  cmp 0x4,r17
ram:000692ae  bnc 0x00069310
ram:000692b0  mov r29,r15
ram:000692b2  shl 0x3,r15
ram:000692b4  mov r15,r16
ram:000692b6  mov 0x100049c,r13
ram:000692bc  mov r16,r14
ram:000692be  add r13,r14
ram:000692c0  ld.bu 0x4[r14],r12
ram:000692c4  cmp r0,r12
ram:000692c6  be 0x000692cc
ram:000692c8  mov 0x0,r11
ram:000692ca  br 0x00069312
ram:000692cc  LAB_ram_000692cc: mov r29,r11
ram:000692ce  mov r11,r6
ram:000692d0  jarl 0x00069184,lp
ram:000692d4  mov r29,r17
ram:000692d6  shl 0x3,r17
ram:000692d8  mov r17,r10
ram:000692da  mov 0x100049c,r15
ram:000692e0  mov r10,r16
ram:000692e2  add r15,r16
ram:000692e4  st.w r28,0x0[r16]
ram:000692e8  mov r29,r13
ram:000692ea  shl 0x3,r13
ram:000692ec  mov r13,r14
ram:000692ee  mov 0x100049c,r11
ram:000692f4  mov r14,r12
ram:000692f6  add r11,r12
ram:000692f8  mov 0x1,r10
ram:000692fa  st.b r10,0x4[r12]
ram:000692fe  mov r29,r16
ram:00069300  shl 0x3,r16
ram:00069302  mov r16,r17
ram:00069304  mov 0x100049c,r15
ram:0006930a  mov r17,r11
ram:0006930c  add r15,r11
ram:0006930e  br 0x00069312
ram:00069310  LAB_ram_00069310: mov 0x0,r11
ram:00069312  LAB_ram_00069312: mov r11,r10
ram:00069314  ld.w 0x8[sp],lp
ram:00069318  ld.w 0x0[sp],r29
ram:0006931c  ld.w 0x4[sp],r28
ram:00069320  add 0xc,sp
ram:00069322  jmp [lp]
*/
