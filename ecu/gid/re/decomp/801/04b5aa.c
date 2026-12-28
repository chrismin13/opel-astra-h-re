// FUN_ram_0004b5aa @ ram:0004b5aa  (110 bytes)

void FUN_ram_0004b5aa(int param_1,short param_2,short param_3)

{
  undefined4 uVar1;
  
  DAT_ram_010089d5 = 0;
  DAT_ram_010089d6 = 0;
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
    DAT_ram_010089d5 = 1;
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
    DAT_ram_010089d6 = 1;
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  *(undefined1 *)(param_1 + 0x60) = 1;
  *(undefined1 *)(param_1 + 0x61) = 1;
  return;
}


/* ---- disassembly ----
ram:0004b5aa  zxh r7
ram:0004b5ac  zxh r8
ram:0004b5ae  movhi 0x101,r0,r1
ram:0004b5b2  st.b r0,-0x762b[r1]
ram:0004b5b6  movhi 0x101,r0,r1
ram:0004b5ba  st.b r0,-0x762a[r1]
ram:0004b5be  cmp 0x1,r7
ram:0004b5c0  bc 0x0004b5ca
ram:0004b5c2  be 0x0004b5ce
ram:0004b5c4  cmp 0x2,r7
ram:0004b5c6  be 0x0004b5d2
ram:0004b5c8  br 0x0004b5d6
ram:0004b5ca  LAB_ram_0004b5ca: mov 0x0,r10
ram:0004b5cc  br 0x0004b5e0
ram:0004b5ce  LAB_ram_0004b5ce: mov 0x1,r10
ram:0004b5d0  br 0x0004b5e0
ram:0004b5d2  LAB_ram_0004b5d2: mov 0x2,r10
ram:0004b5d4  br 0x0004b5e0
ram:0004b5d6  LAB_ram_0004b5d6: mov 0x1,r10
ram:0004b5d8  movhi 0x101,r0,r1
ram:0004b5dc  st.b r10,-0x762b[r1]
ram:0004b5e0  LAB_ram_0004b5e0: st.w r10,0x58[r6]
ram:0004b5e4  cmp r0,r8
ram:0004b5e6  be 0x0004b5f4
ram:0004b5e8  cmp 0x4,r8
ram:0004b5ea  be 0x0004b5f8
ram:0004b5ec  cmp 0xc,r8
ram:0004b5ee  bne 0x0004b5fc
ram:0004b5f0  mov 0x0,r10
ram:0004b5f2  br 0x0004b608
ram:0004b5f4  LAB_ram_0004b5f4: mov 0x3,r10
ram:0004b5f6  br 0x0004b608
ram:0004b5f8  LAB_ram_0004b5f8: mov 0x4,r10
ram:0004b5fa  br 0x0004b608
ram:0004b5fc  LAB_ram_0004b5fc: mov 0x1,r16
ram:0004b5fe  movhi 0x101,r0,r1
ram:0004b602  st.b r16,-0x762a[r1]
ram:0004b606  mov 0x0,r10
ram:0004b608  LAB_ram_0004b608: st.w r10,0x5c[r6]
ram:0004b60c  mov 0x1,r15
ram:0004b60e  st.b r15,0x60[r6]
ram:0004b612  st.b r15,0x61[r6]
ram:0004b616  jmp [lp]
*/
