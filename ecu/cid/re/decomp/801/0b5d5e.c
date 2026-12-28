// gui_memset @ ram:000b5d5e  (106 bytes)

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
ram:000b5d5e  andi 0xff,r7,r7
ram:000b5d62  br 0x000b5d6c
ram:000b5d64  LAB_ram_000b5d64: st.b r7,0x0[r6]
ram:000b5d68  add 0x1,r6
ram:000b5d6a  add -0x1,r8
ram:000b5d6c  LAB_ram_000b5d6c: cmp r0,r8
ram:000b5d6e  be 0x000b5d76
ram:000b5d70  andi 0x3,r6,r17
ram:000b5d74  bne 0x000b5d64
ram:000b5d76  LAB_ram_000b5d76: mov r8,r11
ram:000b5d78  shr 0x2,r11
ram:000b5d7a  be 0x000b5dc2
ram:000b5d7c  andi 0x3,r8,r8
ram:000b5d80  mov r7,r10
ram:000b5d82  mov r10,r12
ram:000b5d84  shl 0x8,r12
ram:000b5d86  add r12,r10
ram:000b5d88  mov r10,r12
ram:000b5d8a  shl 0x10,r12
ram:000b5d8c  add r12,r10
ram:000b5d8e  br 0x000b5da6
ram:000b5d90  LAB_ram_000b5d90: st.w r10,0x0[r6]
ram:000b5d94  st.w r10,0x4[r6]
ram:000b5d98  st.w r10,0x8[r6]
ram:000b5d9c  st.w r10,0xc[r6]
ram:000b5da0  addi 0x10,r6,r6
ram:000b5da4  add -0x4,r11
ram:000b5da6  LAB_ram_000b5da6: cmp 0x4,r11
ram:000b5da8  bge 0x000b5d90
ram:000b5daa  br 0x000b5db4
ram:000b5dac  LAB_ram_000b5dac: st.w r10,0x0[r6]
ram:000b5db0  add 0x4,r6
ram:000b5db2  add -0x1,r11
ram:000b5db4  LAB_ram_000b5db4: cmp r0,r11
ram:000b5db6  bne 0x000b5dac
ram:000b5db8  br 0x000b5dc2
ram:000b5dba  LAB_ram_000b5dba: st.b r7,0x0[r6]
ram:000b5dbe  add 0x1,r6
ram:000b5dc0  add -0x1,r8
ram:000b5dc2  LAB_ram_000b5dc2: cmp r0,r8
ram:000b5dc4  bne 0x000b5dba
ram:000b5dc6  jmp [lp]
*/
