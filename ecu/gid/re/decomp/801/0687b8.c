// FUN_ram_000687b8 @ ram:000687b8  (148 bytes)

void FUN_ram_000687b8(undefined4 param_1,undefined2 *param_2,ushort param_3)

{
  undefined2 uVar1;
  uint auStack_1c [2];
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  while (param_3 != 0) {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    FUN_ram_000b75e0(uVar1);
    param_3 = param_3 - 1;
    if ((param_3 & 0xfffc) == param_3) {
      FUN_ram_00038d72(&uStack_14);
      FUN_ram_00038dec(auStack_1c,DAT_ram_01000498,DAT_ram_0100049c,uStack_14,uStack_10);
      if (4 < auStack_1c[0]) {
        FUN_ram_00008a18();
        DAT_ram_01000498 = uStack_14;
        DAT_ram_0100049c = uStack_10;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000687b8  addi -0x20,sp,sp
ram:000687bc  st.w lp,0x1c[sp]
ram:000687c0  st.w r28,0x18[sp]
ram:000687c4  st.w r29,0x14[sp]
ram:000687c8  mov r7,r28
ram:000687ca  mov r8,r29
ram:000687cc  zxh r29
ram:000687ce  br 0x00068836
ram:000687d0  LAB_ram_000687d0: ld.hu 0x0[r28],r6
ram:000687d4  add 0x2,r28
ram:000687d6  jarl 0x000b75e0,lp
ram:000687da  add -0x1,r29
ram:000687dc  zxh r29
ram:000687de  andi 0xfffc,r29,r16
ram:000687e2  cmp r29,r16
ram:000687e4  bne 0x00068836
ram:000687e6  movea 0xc,sp,r6
ram:000687ea  jarl 0x00038d72,lp
ram:000687ee  movhi 0x100,r0,r10
ram:000687f2  ld.w 0x498[r10],r7
ram:000687f6  ld.w 0x10[sp],r16
ram:000687fa  movea 0x498,r10,r10
ram:000687fe  ld.w 0x4[r10],r8
ram:00068802  ld.w 0xc[sp],r9
ram:00068806  movea 0x4,sp,r6
ram:0006880a  st.w r16,0x0[sp]
ram:0006880e  jarl 0x00038dec,lp
ram:00068812  ld.w 0x4[sp],r15
ram:00068816  cmp 0x5,r15
ram:00068818  bc 0x00068836
ram:0006881a  jarl 0x00008a18,lp
ram:0006881e  ld.w 0xc[sp],r12
ram:00068822  movhi 0x100,r0,r13
ram:00068826  st.w r12,0x498[r13]
ram:0006882a  ld.w 0x10[sp],r11
ram:0006882e  movea 0x498,r13,r13
ram:00068832  st.w r11,0x4[r13]
ram:00068836  LAB_ram_00068836: cmp r0,r29
ram:00068838  bne 0x000687d0
ram:0006883a  ld.w 0x18[sp],r28
ram:0006883e  ld.w 0x14[sp],r29
ram:00068842  ld.w 0x1c[sp],lp
ram:00068846  addi 0x20,sp,sp
ram:0006884a  jmp [lp]
*/
