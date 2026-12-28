// FUN_ram_0002c8dc @ ram:0002c8dc  (144 bytes)

undefined4 FUN_ram_0002c8dc(int param_1)

{
  byte bVar1;
  int iVar2;
  
  bVar1 = **(byte **)(param_1 + 8);
  FUN_ram_0002cace();
  FUN_ram_0002caf0();
  if ((bVar1 & 0x30) != 0) {
    *DAT_ram_0100357c = **(undefined1 **)(param_1 + 8);
    (*DAT_ram_01003580)();
    if (((DAT_ram_01044de4 & 8) == 0) || (iVar2 = FUN_ram_0002ca86(), iVar2 == 0)) {
      FUN_ram_0002c96c(**(undefined1 **)(param_1 + 8));
    }
    else {
      FUN_ram_0002cb90();
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:0002c8dc  add -0x10,sp
ram:0002c8de  st.w lp,0xc[sp]
ram:0002c8e2  st.w r28,0x8[sp]
ram:0002c8e6  st.w r29,0x4[sp]
ram:0002c8ea  mov r6,r29
ram:0002c8ec  ld.w 0x8[r29],r17
ram:0002c8f0  ld.bu 0x0[r17],r16
ram:0002c8f4  st.b r16,0x0[sp]
ram:0002c8f8  jarl 0x0002cace,lp
ram:0002c8fc  jarl 0x0002caf0,lp
ram:0002c900  ld.b 0x0[sp],r15
ram:0002c904  andi 0x30,r15,r15
ram:0002c908  cmp r0,r15
ram:0002c90a  be 0x0002c956
ram:0002c90c  movhi 0x100,r0,r14
ram:0002c910  ld.w 0x357c[r14],r14
ram:0002c914  ld.w 0x8[r29],r13
ram:0002c918  ld.bu 0x0[r13],r12
ram:0002c91c  st.b r12,0x0[r14]
ram:0002c920  movhi 0x100,r0,r28
ram:0002c924  ld.w 0x3580[r28],r28
ram:0002c928  mov 0x2c930,lp
ram:0002c92e  jmp [r28]
ram:0002c930  movhi 0x104,r0,r1
ram:0002c934  tst1 0x3,0x4de4[r1]
ram:0002c938  be 0x0002c948
ram:0002c93a  jarl 0x0002ca86,lp
ram:0002c93e  cmp r0,r10
ram:0002c940  be 0x0002c948
ram:0002c942  jarl 0x0002cb90,lp
ram:0002c946  br 0x0002c956
ram:0002c948  LAB_ram_0002c948: ld.w 0x8[r29],r11
ram:0002c94c  ld.bu 0x0[r11],r10
ram:0002c950  mov r10,r6
ram:0002c952  jarl 0x0002c96c,lp
ram:0002c956  LAB_ram_0002c956: mov 0x0,r11
ram:0002c958  mov r11,r10
ram:0002c95a  ld.w 0xc[sp],lp
ram:0002c95e  ld.w 0x4[sp],r29
ram:0002c962  ld.w 0x8[sp],r28
ram:0002c966  addi 0x10,sp,sp
ram:0002c96a  jmp [lp]
*/
