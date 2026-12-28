// FUN_ram_0004b588 @ ram:0004b588  (110 bytes)

void FUN_ram_0004b588(int param_1,short param_2,short param_3)

{
  undefined4 uVar1;
  
  DAT_ram_010089d1 = 0;
  DAT_ram_010089d2 = 0;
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
    DAT_ram_010089d1 = 1;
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
    DAT_ram_010089d2 = 1;
    uVar1 = 0;
  }
  *(undefined4 *)(param_1 + 0x5c) = uVar1;
  *(undefined1 *)(param_1 + 0x60) = 1;
  *(undefined1 *)(param_1 + 0x61) = 1;
  return;
}


/* ---- disassembly ----
ram:0004b588  zxh r7
ram:0004b58a  zxh r8
ram:0004b58c  movhi 0x101,r0,r1
ram:0004b590  st.b r0,-0x762f[r1]
ram:0004b594  movhi 0x101,r0,r1
ram:0004b598  st.b r0,-0x762e[r1]
ram:0004b59c  cmp 0x1,r7
ram:0004b59e  bc 0x0004b5a8
ram:0004b5a0  be 0x0004b5ac
ram:0004b5a2  cmp 0x2,r7
ram:0004b5a4  be 0x0004b5b0
ram:0004b5a6  br 0x0004b5b4
ram:0004b5a8  LAB_ram_0004b5a8: mov 0x0,r10
ram:0004b5aa  br 0x0004b5be
ram:0004b5ac  LAB_ram_0004b5ac: mov 0x1,r10
ram:0004b5ae  br 0x0004b5be
ram:0004b5b0  LAB_ram_0004b5b0: mov 0x2,r10
ram:0004b5b2  br 0x0004b5be
ram:0004b5b4  LAB_ram_0004b5b4: mov 0x1,r10
ram:0004b5b6  movhi 0x101,r0,r1
ram:0004b5ba  st.b r10,-0x762f[r1]
ram:0004b5be  LAB_ram_0004b5be: st.w r10,0x58[r6]
ram:0004b5c2  cmp r0,r8
ram:0004b5c4  be 0x0004b5d2
ram:0004b5c6  cmp 0x4,r8
ram:0004b5c8  be 0x0004b5d6
ram:0004b5ca  cmp 0xc,r8
ram:0004b5cc  bne 0x0004b5da
ram:0004b5ce  mov 0x0,r10
ram:0004b5d0  br 0x0004b5e6
ram:0004b5d2  LAB_ram_0004b5d2: mov 0x3,r10
ram:0004b5d4  br 0x0004b5e6
ram:0004b5d6  LAB_ram_0004b5d6: mov 0x4,r10
ram:0004b5d8  br 0x0004b5e6
ram:0004b5da  LAB_ram_0004b5da: mov 0x1,r16
ram:0004b5dc  movhi 0x101,r0,r1
ram:0004b5e0  st.b r16,-0x762e[r1]
ram:0004b5e4  mov 0x0,r10
ram:0004b5e6  LAB_ram_0004b5e6: st.w r10,0x5c[r6]
ram:0004b5ea  mov 0x1,r15
ram:0004b5ec  st.b r15,0x60[r6]
ram:0004b5f0  st.b r15,0x61[r6]
ram:0004b5f4  jmp [lp]
*/
