// FUN_ram_000acbce @ ram:000acbce  (74 bytes)

undefined4 * FUN_ram_000acbce(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  
  puVar2 = param_1;
  if (((((uint)param_1 & 3) == 0) && (((uint)param_2 & 3) == 0)) && (3 < param_3)) {
    puVar4 = (undefined1 *)((int)param_1 + param_3);
    do {
      uVar3 = *param_2;
      param_2 = param_2 + 1;
      *param_1 = uVar3;
      param_1 = param_1 + 1;
    } while (param_1 < (undefined4 *)((uint)puVar4 & 0xfffffffc));
    param_3 = param_3 & 3;
  }
  if (param_3 != 0) {
    puVar5 = (undefined4 *)((int)param_1 + param_3);
    do {
      uVar1 = *(undefined1 *)param_2;
      param_2 = (undefined4 *)((int)param_2 + 1);
      *(undefined1 *)param_1 = uVar1;
      param_1 = (undefined4 *)((int)param_1 + 1);
    } while (param_1 < puVar5);
  }
  return puVar2;
}


/* ---- disassembly ----
ram:000acbce  mov r6,r10
ram:000acbd0  andi 0x3,r6,r11
ram:000acbd4  bne 0x000acbfe
ram:000acbd6  xor r7,r11
ram:000acbd8  andi 0x3,r11,r11
ram:000acbdc  bne 0x000acbfe
ram:000acbde  cmp 0x4,r8
ram:000acbe0  bc 0x000acbfe
ram:000acbe2  mov r6,r12
ram:000acbe4  add r8,r12
ram:000acbe6  shr 0x2,r12
ram:000acbe8  shl 0x2,r12
ram:000acbea  LAB_ram_000acbea: ld.w 0x0[r7],r11
ram:000acbee  add 0x4,r7
ram:000acbf0  st.w r11,0x0[r6]
ram:000acbf4  add 0x4,r6
ram:000acbf6  cmp r6,r12
ram:000acbf8  bh 0x000acbea
ram:000acbfa  andi 0x3,r8,r8
ram:000acbfe  LAB_ram_000acbfe: cmp r0,r8
ram:000acc00  be 0x000acc16
ram:000acc02  mov r6,r12
ram:000acc04  add r8,r12
ram:000acc06  LAB_ram_000acc06: ld.b 0x0[r7],r11
ram:000acc0a  add 0x1,r7
ram:000acc0c  st.b r11,0x0[r6]
ram:000acc10  add 0x1,r6
ram:000acc12  cmp r6,r12
ram:000acc14  bh 0x000acc06
ram:000acc16  LAB_ram_000acc16: jmp [lp]
*/
