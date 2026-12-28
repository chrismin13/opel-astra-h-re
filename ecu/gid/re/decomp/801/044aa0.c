// FUN_ram_00044aa0 @ ram:00044aa0  (312 bytes)

void FUN_ram_00044aa0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = (**(code **)(*(int *)(param_1 + 0x1f8) + 0x2c))
                    ((int)*(short *)(*(int *)(param_1 + 0x1f8) + 0x28) + param_1 + 0x1dc);
  if ((iVar1 != 0) &&
     (uVar2 = (uint)((*(byte *)(param_1 + 0x232) & 1) != 0), (*(byte *)(param_1 + 0x232) & 2) != 0))
  {
    uVar2 = uVar2 | 2;
  }
  iVar1 = FUN_ram_000a5872();
  if (iVar1 == 2) {
    uVar2 = uVar2 | 4;
  }
  iVar1 = FUN_ram_000a8aaa();
  if (iVar1 == 2) {
    uVar2 = uVar2 | 8;
  }
  iVar1 = (**(code **)(*(int *)(param_1 + 0x15c) + 0x2c))
                    ((int)*(short *)(*(int *)(param_1 + 0x15c) + 0x28) + param_1 + 0x140);
  if (iVar1 != 0) {
    if ((*(byte *)(param_1 + 0x230) & 1) != 0) {
      uVar2 = uVar2 | 0x10;
    }
    if ((*(byte *)(param_1 + 0x230) & 2) != 0) {
      uVar2 = uVar2 | 0x20;
    }
    if ((*(byte *)(param_1 + 0x231) & 1) != 0) {
      uVar2 = uVar2 | 0x40;
    }
    if ((*(byte *)(param_1 + 0x231) & 2) != 0) {
      uVar2 = uVar2 | 0x80;
    }
  }
  if (DAT_ram_01045d9c == 0) {
    DAT_ram_01045d9c = 1;
    FUN_ram_0004275e(&DAT_ram_01045da0);
  }
  if (DAT_ram_01045db8 == 5) {
    uVar2 = uVar2 | 0x100;
  }
  iVar1 = FUN_ram_0004502a(param_1);
  if (iVar1 == 0) {
    uVar2 = uVar2 | 0x200;
  }
  iVar1 = FUN_ram_00044f7c(param_1);
  if (iVar1 == 0) {
    uVar2 = uVar2 | 0x400;
  }
  FUN_ram_0003b972(uVar2);
  return;
}


/* ---- disassembly ----
ram:00044aa0  add -0xc,sp
ram:00044aa2  st.w lp,0x8[sp]
ram:00044aa6  st.w r28,0x4[sp]
ram:00044aaa  st.w r29,0x0[sp]
ram:00044aae  mov r6,r28
ram:00044ab0  mov 0x0,r29
ram:00044ab2  ld.w 0x1f8[r28],r10
ram:00044ab6  addi 0x28,r10,r10
ram:00044aba  ld.h 0x0[r10],r16
ram:00044abe  movea 0x1dc,r28,r15
ram:00044ac2  mov r16,r17
ram:00044ac4  add r15,r17
ram:00044ac6  mov r17,r6
ram:00044ac8  ld.w 0x4[r10],r14
ram:00044acc  mov 0x44ad4,lp
ram:00044ad2  jmp [r14]
ram:00044ad4  cmp r0,r10
ram:00044ad6  be 0x00044afc
ram:00044ad8  movea 0x230,r28,r12
ram:00044adc  addi 0x2,r12,r13
ram:00044ae0  tst1 0x0,0x0[r13]
ram:00044ae4  be 0x00044aea
ram:00044ae6  ori 0x1,r29,r29
ram:00044aea  LAB_ram_00044aea: movea 0x230,r28,r10
ram:00044aee  addi 0x2,r10,r11
ram:00044af2  tst1 0x1,0x0[r11]
ram:00044af6  be 0x00044afc
ram:00044af8  ori 0x2,r29,r29
ram:00044afc  LAB_ram_00044afc: jarl 0x000a5872,lp
ram:00044b00  cmp 0x2,r10
ram:00044b02  bne 0x00044b08
ram:00044b04  ori 0x4,r29,r29
ram:00044b08  LAB_ram_00044b08: jarl 0x000a8aaa,lp
ram:00044b0c  cmp 0x2,r10
ram:00044b0e  bne 0x00044b14
ram:00044b10  ori 0x8,r29,r29
ram:00044b14  LAB_ram_00044b14: ld.w 0x15c[r28],r10
ram:00044b18  addi 0x28,r10,r10
ram:00044b1c  ld.h 0x0[r10],r16
ram:00044b20  movea 0x140,r28,r15
ram:00044b24  mov r16,r17
ram:00044b26  add r15,r17
ram:00044b28  mov r17,r6
ram:00044b2a  ld.w 0x4[r10],r14
ram:00044b2e  mov 0x44b36,lp
ram:00044b34  jmp [r14]
ram:00044b36  cmp r0,r10
ram:00044b38  be 0x00044b72
ram:00044b3a  tst1 0x0,0x230[r28]
ram:00044b3e  be 0x00044b44
ram:00044b40  ori 0x10,r29,r29
ram:00044b44  LAB_ram_00044b44: tst1 0x1,0x230[r28]
ram:00044b48  be 0x00044b4e
ram:00044b4a  ori 0x20,r29,r29
ram:00044b4e  LAB_ram_00044b4e: movea 0x230,r28,r12
ram:00044b52  addi 0x1,r12,r13
ram:00044b56  tst1 0x0,0x0[r13]
ram:00044b5a  be 0x00044b60
ram:00044b5c  ori 0x40,r29,r29
ram:00044b60  LAB_ram_00044b60: movea 0x230,r28,r10
ram:00044b64  addi 0x1,r10,r11
ram:00044b68  tst1 0x1,0x0[r11]
ram:00044b6c  be 0x00044b72
ram:00044b6e  ori 0x80,r29,r29
ram:00044b72  LAB_ram_00044b72: movhi 0x104,r0,r17
ram:00044b76  ld.w 0x5d9c[r17],r17
ram:00044b7a  cmp r0,r17
ram:00044b7c  bne 0x00044b92
ram:00044b7e  mov 0x1,r16
ram:00044b80  movhi 0x104,r0,r1
ram:00044b84  st.w r16,0x5d9c[r1]
ram:00044b88  mov 0x1045da0,r6
ram:00044b8e  jarl 0x0004275e,lp
ram:00044b92  LAB_ram_00044b92: mov 0x1045da0,r10
ram:00044b98  ld.w 0x18[r10],r15
ram:00044b9c  cmp 0x5,r15
ram:00044b9e  bne 0x00044ba4
ram:00044ba0  ori 0x100,r29,r29
ram:00044ba4  LAB_ram_00044ba4: mov r28,r6
ram:00044ba6  jarl 0x0004502a,lp
ram:00044baa  cmp r0,r10
ram:00044bac  bne 0x00044bb2
ram:00044bae  ori 0x200,r29,r29
ram:00044bb2  LAB_ram_00044bb2: mov r28,r6
ram:00044bb4  jarl 0x00044f7c,lp
ram:00044bb8  cmp r0,r10
ram:00044bba  bne 0x00044bc0
ram:00044bbc  ori 0x400,r29,r29
ram:00044bc0  LAB_ram_00044bc0: mov r29,r14
ram:00044bc2  mov r14,r6
ram:00044bc4  jarl 0x0003b972,lp
ram:00044bc8  ld.w 0x8[sp],lp
ram:00044bcc  ld.w 0x0[sp],r29
ram:00044bd0  ld.w 0x4[sp],r28
ram:00044bd4  add 0xc,sp
ram:00044bd6  jmp [lp]
*/
