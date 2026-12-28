// Txt_SetAlign @ ram:00049140  (110 bytes)

/* horizontal 0 centre, 1 left, 2 right; vertical 0 top, 4 bottom, 0xC middle */

void Txt_SetAlign(int param_1,short param_2,short param_3)

{
  undefined4 uVar1;
  
  DAT_ram_010891a9 = 0;
  DAT_ram_010891aa = 0;
  if (param_2 == 0) {
    uVar1 = 0;
  }
  else if (param_2 == 1) {
    uVar1 = 1;
  }
  else if (param_2 == 2) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
    DAT_ram_010891a9 = 1;
  }
  *(undefined4 *)(param_1 + 0x58) = uVar1;
  if (param_3 == 0) {
    uVar1 = 3;
  }
  else if (param_3 == 4) {
    uVar1 = 4;
  }
  else if (param_3 == 0xc) {
    uVar1 = 0;
  }
  else {
    DAT_ram_010891aa = 1;
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  *(undefined1 *)(param_1 + 0x60) = 1;
  *(undefined1 *)(param_1 + 0x61) = 1;
  return;
}


/* ---- disassembly ----
ram:00049140  zxh r7
ram:00049142  zxh r8
ram:00049144  movhi 0x109,r0,r1
ram:00049148  st.b r0,-0x6e57[r1]
ram:0004914c  movhi 0x109,r0,r1
ram:00049150  st.b r0,-0x6e56[r1]
ram:00049154  cmp 0x1,r7
ram:00049156  bc 0x00049160
ram:00049158  be 0x00049164
ram:0004915a  cmp 0x2,r7
ram:0004915c  be 0x00049168
ram:0004915e  br 0x0004916c
ram:00049160  LAB_ram_00049160: mov 0x0,r10
ram:00049162  br 0x00049176
ram:00049164  LAB_ram_00049164: mov 0x1,r10
ram:00049166  br 0x00049176
ram:00049168  LAB_ram_00049168: mov 0x2,r10
ram:0004916a  br 0x00049176
ram:0004916c  LAB_ram_0004916c: mov 0x1,r10
ram:0004916e  movhi 0x109,r0,r1
ram:00049172  st.b r10,-0x6e57[r1]
ram:00049176  LAB_ram_00049176: st.w r10,0x58[r6]
ram:0004917a  cmp r0,r8
ram:0004917c  be 0x0004918a
ram:0004917e  cmp 0x4,r8
ram:00049180  be 0x0004918e
ram:00049182  cmp 0xc,r8
ram:00049184  bne 0x00049192
ram:00049186  mov 0x0,r10
ram:00049188  br 0x0004919e
ram:0004918a  LAB_ram_0004918a: mov 0x3,r10
ram:0004918c  br 0x0004919e
ram:0004918e  LAB_ram_0004918e: mov 0x4,r10
ram:00049190  br 0x0004919e
ram:00049192  LAB_ram_00049192: mov 0x1,r16
ram:00049194  movhi 0x109,r0,r1
ram:00049198  st.b r16,-0x6e56[r1]
ram:0004919c  mov 0x0,r10
ram:0004919e  LAB_ram_0004919e: st.w r10,0x5c[r6]
ram:000491a2  mov 0x1,r15
ram:000491a4  st.b r15,0x60[r6]
ram:000491a8  st.b r15,0x61[r6]
ram:000491ac  jmp [lp]
*/
