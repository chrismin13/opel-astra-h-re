// FUN_ram_0006877e @ ram:0006877e  (148 bytes)

void FUN_ram_0006877e(undefined4 param_1,undefined2 *param_2,ushort param_3)

{
  undefined2 uVar1;
  uint auStack_1c [2];
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  while (param_3 != 0) {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    FUN_ram_000b6720(uVar1);
    param_3 = param_3 - 1;
    if ((param_3 & 0xfffc) == param_3) {
      FUN_ram_00039014(&uStack_14);
      FUN_ram_0003908e(auStack_1c,DAT_ram_01000494,DAT_ram_01000498,uStack_14,uStack_10);
      if (4 < auStack_1c[0]) {
        FUN_ram_00008a18();
        DAT_ram_01000494 = uStack_14;
        DAT_ram_01000498 = uStack_10;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0006877e  addi -0x20,sp,sp
ram:00068782  st.w lp,0x1c[sp]
ram:00068786  st.w r28,0x18[sp]
ram:0006878a  st.w r29,0x14[sp]
ram:0006878e  mov r7,r28
ram:00068790  mov r8,r29
ram:00068792  zxh r29
ram:00068794  br 0x000687fc
ram:00068796  LAB_ram_00068796: ld.hu 0x0[r28],r6
ram:0006879a  add 0x2,r28
ram:0006879c  jarl 0x000b6720,lp
ram:000687a0  add -0x1,r29
ram:000687a2  zxh r29
ram:000687a4  andi 0xfffc,r29,r16
ram:000687a8  cmp r29,r16
ram:000687aa  bne 0x000687fc
ram:000687ac  movea 0xc,sp,r6
ram:000687b0  jarl 0x00039014,lp
ram:000687b4  movhi 0x100,r0,r10
ram:000687b8  ld.w 0x494[r10],r7
ram:000687bc  ld.w 0x10[sp],r16
ram:000687c0  movea 0x494,r10,r10
ram:000687c4  ld.w 0x4[r10],r8
ram:000687c8  ld.w 0xc[sp],r9
ram:000687cc  movea 0x4,sp,r6
ram:000687d0  st.w r16,0x0[sp]
ram:000687d4  jarl 0x0003908e,lp
ram:000687d8  ld.w 0x4[sp],r15
ram:000687dc  cmp 0x5,r15
ram:000687de  bc 0x000687fc
ram:000687e0  jarl 0x00008a18,lp
ram:000687e4  ld.w 0xc[sp],r12
ram:000687e8  movhi 0x100,r0,r13
ram:000687ec  st.w r12,0x494[r13]
ram:000687f0  ld.w 0x10[sp],r11
ram:000687f4  movea 0x494,r13,r13
ram:000687f8  st.w r11,0x4[r13]
ram:000687fc  LAB_ram_000687fc: cmp r0,r29
ram:000687fe  bne 0x00068796
ram:00068800  ld.w 0x18[sp],r28
ram:00068804  ld.w 0x14[sp],r29
ram:00068808  ld.w 0x1c[sp],lp
ram:0006880c  addi 0x20,sp,sp
ram:00068810  jmp [lp]
*/
