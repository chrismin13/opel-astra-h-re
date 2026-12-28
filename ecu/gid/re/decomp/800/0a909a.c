// FUN_ram_000a909a @ ram:000a909a  (150 bytes)

undefined4 FUN_ram_000a909a(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DAT_ram_01044de0;
  uVar2 = 0;
  FUN_ram_0000a558();
  if ((DAT_ram_010027d8 == (undefined *)0x0) || (1000 < (uint)(iVar1 - DAT_ram_01041988))) {
    DAT_ram_01041988 = DAT_ram_01044de0;
    DAT_ram_010027d8 = &DAT_ram_010714a8;
    iVar1 = FUN_ram_00023edc(4);
    if ((iVar1 == 0) || (iVar1 = FUN_ram_0000afe6(6), iVar1 != 1)) {
      DAT_ram_010027d8 = (undefined *)0x0;
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  FUN_ram_0000a526();
  return uVar2;
}


/* ---- disassembly ----
ram:000a909a  add -0xc,sp
ram:000a909c  st.w lp,0x8[sp]
ram:000a90a0  st.w r28,0x4[sp]
ram:000a90a4  st.w r29,0x0[sp]
ram:000a90a8  mov 0x0,r29
ram:000a90aa  movhi 0x104,r0,r28
ram:000a90ae  ld.w 0x4de0[r28],r28
ram:000a90b2  jarl 0x0000a558,lp
ram:000a90b6  movhi 0x100,r0,r17
ram:000a90ba  ld.w 0x27d8[r17],r17
ram:000a90be  cmp r0,r17
ram:000a90c0  be 0x000a90d4
ram:000a90c2  movhi 0x104,r0,r15
ram:000a90c6  ld.w 0x1988[r15],r15
ram:000a90ca  mov r28,r16
ram:000a90cc  sub r15,r16
ram:000a90ce  addi -0x3e9,r16,r0
ram:000a90d2  bnc 0x000a9114
ram:000a90d4  LAB_ram_000a90d4: movhi 0x104,r0,r14
ram:000a90d8  ld.w 0x4de0[r14],r14
ram:000a90dc  movhi 0x104,r0,r1
ram:000a90e0  st.w r14,0x1988[r1]
ram:000a90e4  mov 0x10714a8,r13
ram:000a90ea  movhi 0x100,r0,r1
ram:000a90ee  st.w r13,0x27d8[r1]
ram:000a90f2  mov 0x4,r6
ram:000a90f4  jarl 0x00023edc,lp
ram:000a90f8  cmp r0,r10
ram:000a90fa  be 0x000a910a
ram:000a90fc  mov 0x6,r6
ram:000a90fe  jarl 0x0000afe6,lp
ram:000a9102  cmp 0x1,r10
ram:000a9104  bne 0x000a910a
ram:000a9106  mov 0x1,r29
ram:000a9108  br 0x000a9114
ram:000a910a  LAB_ram_000a910a: movhi 0x100,r0,r1
ram:000a910e  st.w r0,0x27d8[r1]
ram:000a9112  mov 0x0,r29
ram:000a9114  LAB_ram_000a9114: jarl 0x0000a526,lp
ram:000a9118  mov r29,r12
ram:000a911a  mov r12,r11
ram:000a911c  zxb r11
ram:000a911e  mov r11,r10
ram:000a9120  ld.w 0x8[sp],lp
ram:000a9124  ld.w 0x0[sp],r29
ram:000a9128  ld.w 0x4[sp],r28
ram:000a912c  add 0xc,sp
ram:000a912e  jmp [lp]
*/
