// memcpy @ ram:000aacf8  (74 bytes)

/* (to, from, n) */

undefined4 * memcpy(undefined4 *param_1,undefined4 *param_2,uint param_3)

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
ram:000aacf8  mov r6,r10
ram:000aacfa  andi 0x3,r6,r11
ram:000aacfe  bne 0x000aad28
ram:000aad00  xor r7,r11
ram:000aad02  andi 0x3,r11,r11
ram:000aad06  bne 0x000aad28
ram:000aad08  cmp 0x4,r8
ram:000aad0a  bc 0x000aad28
ram:000aad0c  mov r6,r12
ram:000aad0e  add r8,r12
ram:000aad10  shr 0x2,r12
ram:000aad12  shl 0x2,r12
ram:000aad14  LAB_ram_000aad14: ld.w 0x0[r7],r11
ram:000aad18  add 0x4,r7
ram:000aad1a  st.w r11,0x0[r6]
ram:000aad1e  add 0x4,r6
ram:000aad20  cmp r6,r12
ram:000aad22  bh 0x000aad14
ram:000aad24  andi 0x3,r8,r8
ram:000aad28  LAB_ram_000aad28: cmp r0,r8
ram:000aad2a  be 0x000aad40
ram:000aad2c  mov r6,r12
ram:000aad2e  add r8,r12
ram:000aad30  LAB_ram_000aad30: ld.b 0x0[r7],r11
ram:000aad34  add 0x1,r7
ram:000aad36  st.b r11,0x0[r6]
ram:000aad3a  add 0x1,r6
ram:000aad3c  cmp r6,r12
ram:000aad3e  bh 0x000aad30
ram:000aad40  LAB_ram_000aad40: jmp [lp]
*/
