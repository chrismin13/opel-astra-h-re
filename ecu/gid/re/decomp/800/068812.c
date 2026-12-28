// FUN_ram_00068812 @ ram:00068812  (220 bytes)

void FUN_ram_00068812(undefined4 param_1,short *param_2)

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
    FUN_ram_000b6720(*psVar1);
    FUN_ram_00039014(&uStack_20);
    FUN_ram_0003908e(auStack_28,DAT_ram_01000494,DAT_ram_01000498,uStack_20,uStack_1c);
    if (4 < auStack_28[0]) {
      FUN_ram_00008a18();
      DAT_ram_01000494 = uStack_20;
      DAT_ram_01000498 = uStack_1c;
    }
    uVar2 = uVar3;
    if ((uVar3 & 0xfffc) == uVar3) {
      FUN_ram_00039014(&uStack_18);
      FUN_ram_0003908e(auStack_30,DAT_ram_01000494,DAT_ram_01000498,uStack_18,uStack_14);
      if (4 < auStack_30[0]) {
        FUN_ram_00008a18();
        DAT_ram_01000494 = uStack_18;
        DAT_ram_01000498 = uStack_14;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00068812  addi -0x34,sp,sp
ram:00068816  st.w lp,0x30[sp]
ram:0006881a  st.w r27,0x2c[sp]
ram:0006881e  st.w r28,0x28[sp]
ram:00068822  st.w r29,0x24[sp]
ram:00068826  mov r7,r27
ram:00068828  mov 0x1000494,r29
ram:0006882e  mov 0x0,r28
ram:00068830  br 0x000688c4
ram:00068832  LAB_ram_00068832: ld.hu 0x2[r27],r6
ram:00068836  add 0x2,r27
ram:00068838  jarl 0x000b6720,lp
ram:0006883c  movea 0x14,sp,r6
ram:00068840  jarl 0x00039014,lp
ram:00068844  ld.w 0x18[sp],r16
ram:00068848  ld.w 0x0[r29],r7
ram:0006884c  ld.w 0x4[r29],r8
ram:00068850  ld.w 0x14[sp],r9
ram:00068854  movea 0xc,sp,r6
ram:00068858  st.w r16,0x0[sp]
ram:0006885c  jarl 0x0003908e,lp
ram:00068860  ld.w 0xc[sp],r15
ram:00068864  cmp 0x5,r15
ram:00068866  bc 0x0006887c
ram:00068868  jarl 0x00008a18,lp
ram:0006886c  ld.w 0x14[sp],r12
ram:00068870  st.w r12,0x0[r29]
ram:00068874  ld.w 0x18[sp],r11
ram:00068878  st.w r11,0x4[r29]
ram:0006887c  LAB_ram_0006887c: andi 0xfffc,r28,r10
ram:00068880  cmp r28,r10
ram:00068882  bne 0x000688c4
ram:00068884  movea 0x1c,sp,r6
ram:00068888  jarl 0x00039014,lp
ram:0006888c  ld.w 0x20[sp],r10
ram:00068890  ld.w 0x0[r29],r7
ram:00068894  ld.w 0x4[r29],r8
ram:00068898  ld.w 0x1c[sp],r9
ram:0006889c  movea 0x4,sp,r6
ram:000688a0  st.w r10,0x0[sp]
ram:000688a4  jarl 0x0003908e,lp
ram:000688a8  ld.w 0x4[sp],r17
ram:000688ac  cmp 0x5,r17
ram:000688ae  bc 0x000688c4
ram:000688b0  jarl 0x00008a18,lp
ram:000688b4  ld.w 0x1c[sp],r14
ram:000688b8  st.w r14,0x0[r29]
ram:000688bc  ld.w 0x20[sp],r13
ram:000688c0  st.w r13,0x4[r29]
ram:000688c4  LAB_ram_000688c4: ld.hu 0x0[r27],r12
ram:000688c8  cmp r0,r12
ram:000688ca  be 0x000688d8
ram:000688cc  mov r28,r11
ram:000688ce  add 0x1,r28
ram:000688d0  zxh r28
ram:000688d2  addi -0x12c,r11,r0
ram:000688d6  bnc 0x00068832
ram:000688d8  LAB_ram_000688d8: ld.w 0x2c[sp],r27
ram:000688dc  ld.w 0x28[sp],r28
ram:000688e0  ld.w 0x24[sp],r29
ram:000688e4  ld.w 0x30[sp],lp
ram:000688e8  addi 0x34,sp,sp
ram:000688ec  jmp [lp]
*/
