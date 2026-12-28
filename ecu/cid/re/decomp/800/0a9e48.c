// memcpy @ ram:000a9e48  (74 bytes)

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
ram:000a9e48  mov r6,r10
ram:000a9e4a  andi 0x3,r6,r11
ram:000a9e4e  bne 0x000a9e78
ram:000a9e50  xor r7,r11
ram:000a9e52  andi 0x3,r11,r11
ram:000a9e56  bne 0x000a9e78
ram:000a9e58  cmp 0x4,r8
ram:000a9e5a  bc 0x000a9e78
ram:000a9e5c  mov r6,r12
ram:000a9e5e  add r8,r12
ram:000a9e60  shr 0x2,r12
ram:000a9e62  shl 0x2,r12
ram:000a9e64  LAB_ram_000a9e64: ld.w 0x0[r7],r11
ram:000a9e68  add 0x4,r7
ram:000a9e6a  st.w r11,0x0[r6]
ram:000a9e6e  add 0x4,r6
ram:000a9e70  cmp r6,r12
ram:000a9e72  bh 0x000a9e64
ram:000a9e74  andi 0x3,r8,r8
ram:000a9e78  LAB_ram_000a9e78: cmp r0,r8
ram:000a9e7a  be 0x000a9e90
ram:000a9e7c  mov r6,r12
ram:000a9e7e  add r8,r12
ram:000a9e80  LAB_ram_000a9e80: ld.b 0x0[r7],r11
ram:000a9e84  add 0x1,r7
ram:000a9e86  st.b r11,0x0[r6]
ram:000a9e8a  add 0x1,r6
ram:000a9e8c  cmp r6,r12
ram:000a9e8e  bh 0x000a9e80
ram:000a9e90  LAB_ram_000a9e90: jmp [lp]
*/
