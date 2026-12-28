// FUN_ram_000abd0e @ ram:000abd0e  (74 bytes)

undefined4 * FUN_ram_000abd0e(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
ram:000abd0e  mov r6,r10
ram:000abd10  andi 0x3,r6,r11
ram:000abd14  bne 0x000abd3e
ram:000abd16  xor r7,r11
ram:000abd18  andi 0x3,r11,r11
ram:000abd1c  bne 0x000abd3e
ram:000abd1e  cmp 0x4,r8
ram:000abd20  bc 0x000abd3e
ram:000abd22  mov r6,r12
ram:000abd24  add r8,r12
ram:000abd26  shr 0x2,r12
ram:000abd28  shl 0x2,r12
ram:000abd2a  LAB_ram_000abd2a: ld.w 0x0[r7],r11
ram:000abd2e  add 0x4,r7
ram:000abd30  st.w r11,0x0[r6]
ram:000abd34  add 0x4,r6
ram:000abd36  cmp r6,r12
ram:000abd38  bh 0x000abd2a
ram:000abd3a  andi 0x3,r8,r8
ram:000abd3e  LAB_ram_000abd3e: cmp r0,r8
ram:000abd40  be 0x000abd56
ram:000abd42  mov r6,r12
ram:000abd44  add r8,r12
ram:000abd46  LAB_ram_000abd46: ld.b 0x0[r7],r11
ram:000abd4a  add 0x1,r7
ram:000abd4c  st.b r11,0x0[r6]
ram:000abd50  add 0x1,r6
ram:000abd52  cmp r6,r12
ram:000abd54  bh 0x000abd46
ram:000abd56  LAB_ram_000abd56: jmp [lp]
*/
