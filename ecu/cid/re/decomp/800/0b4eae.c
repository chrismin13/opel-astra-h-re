// gui_memset @ ram:000b4eae  (106 bytes)

/* Word-wise fill */

void gui_memset(undefined4 *param_1,undefined1 param_2,uint param_3)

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
ram:000b4eae  andi 0xff,r7,r7
ram:000b4eb2  br 0x000b4ebc
ram:000b4eb4  LAB_ram_000b4eb4: st.b r7,0x0[r6]
ram:000b4eb8  add 0x1,r6
ram:000b4eba  add -0x1,r8
ram:000b4ebc  LAB_ram_000b4ebc: cmp r0,r8
ram:000b4ebe  be 0x000b4ec6
ram:000b4ec0  andi 0x3,r6,r17
ram:000b4ec4  bne 0x000b4eb4
ram:000b4ec6  LAB_ram_000b4ec6: mov r8,r11
ram:000b4ec8  shr 0x2,r11
ram:000b4eca  be 0x000b4f12
ram:000b4ecc  andi 0x3,r8,r8
ram:000b4ed0  mov r7,r10
ram:000b4ed2  mov r10,r12
ram:000b4ed4  shl 0x8,r12
ram:000b4ed6  add r12,r10
ram:000b4ed8  mov r10,r12
ram:000b4eda  shl 0x10,r12
ram:000b4edc  add r12,r10
ram:000b4ede  br 0x000b4ef6
ram:000b4ee0  LAB_ram_000b4ee0: st.w r10,0x0[r6]
ram:000b4ee4  st.w r10,0x4[r6]
ram:000b4ee8  st.w r10,0x8[r6]
ram:000b4eec  st.w r10,0xc[r6]
ram:000b4ef0  addi 0x10,r6,r6
ram:000b4ef4  add -0x4,r11
ram:000b4ef6  LAB_ram_000b4ef6: cmp 0x4,r11
ram:000b4ef8  bge 0x000b4ee0
ram:000b4efa  br 0x000b4f04
ram:000b4efc  LAB_ram_000b4efc: st.w r10,0x0[r6]
ram:000b4f00  add 0x4,r6
ram:000b4f02  add -0x1,r11
ram:000b4f04  LAB_ram_000b4f04: cmp r0,r11
ram:000b4f06  bne 0x000b4efc
ram:000b4f08  br 0x000b4f12
ram:000b4f0a  LAB_ram_000b4f0a: st.b r7,0x0[r6]
ram:000b4f0e  add 0x1,r6
ram:000b4f10  add -0x1,r8
ram:000b4f12  LAB_ram_000b4f12: cmp r0,r8
ram:000b4f14  bne 0x000b4f0a
ram:000b4f16  jmp [lp]
*/
