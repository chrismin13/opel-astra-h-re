// FUN_ram_0006884c @ ram:0006884c  (220 bytes)

void FUN_ram_0006884c(undefined4 param_1,short *param_2)

{
  short *psVar1;
  ushort uVar2;
  ushort uVar3;
  uint auStack_30 [2];
  uint auStack_28 [2];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar2 = 0;
  while( true ) {
    if (*param_2 == 0) {
      return;
    }
    uVar3 = uVar2 + 1;
    if (299 < uVar2) break;
    psVar1 = param_2 + 1;
    param_2 = param_2 + 1;
    FUN_ram_000b75e0(*psVar1);
    FUN_ram_00038d72(&uStack_20);
    FUN_ram_00038dec(auStack_28,DAT_ram_01000498,DAT_ram_0100049c,uStack_20,uStack_1c);
    if (4 < auStack_28[0]) {
      FUN_ram_00008a18();
      DAT_ram_01000498 = uStack_20;
      DAT_ram_0100049c = uStack_1c;
    }
    uVar2 = uVar3;
    if ((uVar3 & 0xfffc) == uVar3) {
      FUN_ram_00038d72(&uStack_18);
      FUN_ram_00038dec(auStack_30,DAT_ram_01000498,DAT_ram_0100049c,uStack_18,uStack_14);
      if (4 < auStack_30[0]) {
        FUN_ram_00008a18();
        DAT_ram_01000498 = uStack_18;
        DAT_ram_0100049c = uStack_14;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0006884c  addi -0x34,sp,sp
ram:00068850  st.w lp,0x30[sp]
ram:00068854  st.w r27,0x2c[sp]
ram:00068858  st.w r28,0x28[sp]
ram:0006885c  st.w r29,0x24[sp]
ram:00068860  mov r7,r27
ram:00068862  mov 0x1000498,r29
ram:00068868  mov 0x0,r28
ram:0006886a  br 0x000688fe
ram:0006886c  LAB_ram_0006886c: ld.hu 0x2[r27],r6
ram:00068870  add 0x2,r27
ram:00068872  jarl 0x000b75e0,lp
ram:00068876  movea 0x14,sp,r6
ram:0006887a  jarl 0x00038d72,lp
ram:0006887e  ld.w 0x18[sp],r16
ram:00068882  ld.w 0x0[r29],r7
ram:00068886  ld.w 0x4[r29],r8
ram:0006888a  ld.w 0x14[sp],r9
ram:0006888e  movea 0xc,sp,r6
ram:00068892  st.w r16,0x0[sp]
ram:00068896  jarl 0x00038dec,lp
ram:0006889a  ld.w 0xc[sp],r15
ram:0006889e  cmp 0x5,r15
ram:000688a0  bc 0x000688b6
ram:000688a2  jarl 0x00008a18,lp
ram:000688a6  ld.w 0x14[sp],r12
ram:000688aa  st.w r12,0x0[r29]
ram:000688ae  ld.w 0x18[sp],r11
ram:000688b2  st.w r11,0x4[r29]
ram:000688b6  LAB_ram_000688b6: andi 0xfffc,r28,r10
ram:000688ba  cmp r28,r10
ram:000688bc  bne 0x000688fe
ram:000688be  movea 0x1c,sp,r6
ram:000688c2  jarl 0x00038d72,lp
ram:000688c6  ld.w 0x20[sp],r10
ram:000688ca  ld.w 0x0[r29],r7
ram:000688ce  ld.w 0x4[r29],r8
ram:000688d2  ld.w 0x1c[sp],r9
ram:000688d6  movea 0x4,sp,r6
ram:000688da  st.w r10,0x0[sp]
ram:000688de  jarl 0x00038dec,lp
ram:000688e2  ld.w 0x4[sp],r17
ram:000688e6  cmp 0x5,r17
ram:000688e8  bc 0x000688fe
ram:000688ea  jarl 0x00008a18,lp
ram:000688ee  ld.w 0x1c[sp],r14
ram:000688f2  st.w r14,0x0[r29]
ram:000688f6  ld.w 0x20[sp],r13
ram:000688fa  st.w r13,0x4[r29]
ram:000688fe  LAB_ram_000688fe: ld.hu 0x0[r27],r12
ram:00068902  cmp r0,r12
ram:00068904  be 0x00068912
ram:00068906  mov r28,r11
ram:00068908  add 0x1,r28
ram:0006890a  zxh r28
ram:0006890c  addi -0x12c,r11,r0
ram:00068910  bnc 0x0006886c
ram:00068912  LAB_ram_00068912: ld.w 0x2c[sp],r27
ram:00068916  ld.w 0x28[sp],r28
ram:0006891a  ld.w 0x24[sp],r29
ram:0006891e  ld.w 0x30[sp],lp
ram:00068922  addi 0x34,sp,sp
ram:00068926  jmp [lp]
*/
