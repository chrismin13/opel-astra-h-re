// Txt_SetAlign @ ram:00049036  (110 bytes)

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
ram:00049036  zxh r7
ram:00049038  zxh r8
ram:0004903a  movhi 0x109,r0,r1
ram:0004903e  st.b r0,-0x6e57[r1]
ram:00049042  movhi 0x109,r0,r1
ram:00049046  st.b r0,-0x6e56[r1]
ram:0004904a  cmp 0x1,r7
ram:0004904c  bc 0x00049056
ram:0004904e  be 0x0004905a
ram:00049050  cmp 0x2,r7
ram:00049052  be 0x0004905e
ram:00049054  br 0x00049062
ram:00049056  LAB_ram_00049056: mov 0x0,r10
ram:00049058  br 0x0004906c
ram:0004905a  LAB_ram_0004905a: mov 0x1,r10
ram:0004905c  br 0x0004906c
ram:0004905e  LAB_ram_0004905e: mov 0x2,r10
ram:00049060  br 0x0004906c
ram:00049062  LAB_ram_00049062: mov 0x1,r10
ram:00049064  movhi 0x109,r0,r1
ram:00049068  st.b r10,-0x6e57[r1]
ram:0004906c  LAB_ram_0004906c: st.w r10,0x58[r6]
ram:00049070  cmp r0,r8
ram:00049072  be 0x00049080
ram:00049074  cmp 0x4,r8
ram:00049076  be 0x00049084
ram:00049078  cmp 0xc,r8
ram:0004907a  bne 0x00049088
ram:0004907c  mov 0x0,r10
ram:0004907e  br 0x00049094
ram:00049080  LAB_ram_00049080: mov 0x3,r10
ram:00049082  br 0x00049094
ram:00049084  LAB_ram_00049084: mov 0x4,r10
ram:00049086  br 0x00049094
ram:00049088  LAB_ram_00049088: mov 0x1,r16
ram:0004908a  movhi 0x109,r0,r1
ram:0004908e  st.b r16,-0x6e56[r1]
ram:00049092  mov 0x0,r10
ram:00049094  LAB_ram_00049094: st.w r10,0x5c[r6]
ram:00049098  mov 0x1,r15
ram:0004909a  st.b r15,0x60[r6]
ram:0004909e  st.b r15,0x61[r6]
ram:000490a2  jmp [lp]
*/
