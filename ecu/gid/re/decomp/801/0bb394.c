// FUN_ram_000bb394 @ ram:000bb394  (106 bytes)

void FUN_ram_000bb394(undefined4 *param_1,undefined1 param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  
  for (; (param_3 != 0 && (((uint)param_1 & 3) != 0)); param_1 = (undefined4 *)((int)param_1 + 1)) {
    *(undefined1 *)param_1 = param_2;
    param_3 = param_3 - 1;
  }
  uVar2 = param_3 >> 2;
  if (uVar2 != 0) {
    param_3 = param_3 & 3;
    uVar1 = CONCAT22(CONCAT11(param_2,param_2),CONCAT11(param_2,param_2));
    for (; 3 < (int)uVar2; uVar2 = uVar2 - 4) {
      *param_1 = uVar1;
      param_1[1] = uVar1;
      param_1[2] = uVar1;
      param_1[3] = uVar1;
      param_1 = param_1 + 4;
    }
    for (; uVar2 != 0; uVar2 = uVar2 - 1) {
      *param_1 = uVar1;
      param_1 = param_1 + 1;
    }
  }
  for (; param_3 != 0; param_3 = param_3 - 1) {
    *(undefined1 *)param_1 = param_2;
    param_1 = (undefined4 *)((int)param_1 + 1);
  }
  return;
}


/* ---- disassembly ----
ram:000bb394  andi 0xff,r7,r7
ram:000bb398  br 0x000bb3a2
ram:000bb39a  LAB_ram_000bb39a: st.b r7,0x0[r6]
ram:000bb39e  add 0x1,r6
ram:000bb3a0  add -0x1,r8
ram:000bb3a2  LAB_ram_000bb3a2: cmp r0,r8
ram:000bb3a4  be 0x000bb3ac
ram:000bb3a6  andi 0x3,r6,r17
ram:000bb3aa  bne 0x000bb39a
ram:000bb3ac  LAB_ram_000bb3ac: mov r8,r11
ram:000bb3ae  shr 0x2,r11
ram:000bb3b0  be 0x000bb3f8
ram:000bb3b2  andi 0x3,r8,r8
ram:000bb3b6  mov r7,r10
ram:000bb3b8  mov r10,r12
ram:000bb3ba  shl 0x8,r12
ram:000bb3bc  add r12,r10
ram:000bb3be  mov r10,r12
ram:000bb3c0  shl 0x10,r12
ram:000bb3c2  add r12,r10
ram:000bb3c4  br 0x000bb3dc
ram:000bb3c6  LAB_ram_000bb3c6: st.w r10,0x0[r6]
ram:000bb3ca  st.w r10,0x4[r6]
ram:000bb3ce  st.w r10,0x8[r6]
ram:000bb3d2  st.w r10,0xc[r6]
ram:000bb3d6  addi 0x10,r6,r6
ram:000bb3da  add -0x4,r11
ram:000bb3dc  LAB_ram_000bb3dc: cmp 0x4,r11
ram:000bb3de  bge 0x000bb3c6
ram:000bb3e0  br 0x000bb3ea
ram:000bb3e2  LAB_ram_000bb3e2: st.w r10,0x0[r6]
ram:000bb3e6  add 0x4,r6
ram:000bb3e8  add -0x1,r11
ram:000bb3ea  LAB_ram_000bb3ea: cmp r0,r11
ram:000bb3ec  bne 0x000bb3e2
ram:000bb3ee  br 0x000bb3f8
ram:000bb3f0  LAB_ram_000bb3f0: st.b r7,0x0[r6]
ram:000bb3f4  add 0x1,r6
ram:000bb3f6  add -0x1,r8
ram:000bb3f8  LAB_ram_000bb3f8: cmp r0,r8
ram:000bb3fa  bne 0x000bb3f0
ram:000bb3fc  jmp [lp]
*/
