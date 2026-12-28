// FUN_ram_00089a0c @ ram:00089a0c  (188 bytes)

void FUN_ram_00089a0c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_ram_0008a792(param_1);
  if (*(int *)(param_1 + 0x1064) == 0) {
    uVar2 = 1;
    if (*(char *)(param_1 + 0xa08) != '\0') {
      *(undefined1 *)(param_1 + 0x1060) = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  FUN_ram_0008a870(param_1,uVar2);
  if (*(char *)(param_1 + 0x5ad) != '\0') {
    FUN_ram_0008a7e8(param_1);
    FUN_ram_0008ae88(param_1,uVar2);
    if (*(int *)(param_1 + 0xa00) != 0) {
      iVar1 = *(int *)(*(int *)(*(int *)(param_1 + 0xa00) + 8) + 0x14);
      (**(code **)(iVar1 + 0x1c))
                ((int)*(short *)(iVar1 + 0x18) + *(int *)(*(int *)(param_1 + 0xa00) + 8));
      iVar1 = FUN_ram_00090fac(param_1,1);
      if (iVar1 != 0) {
        FUN_ram_000900b4(param_1);
      }
    }
  }
  if (*(char *)(param_1 + 0x5ae) != '\0') {
    FUN_ram_0008b0de(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00089a0c  add -0xc,sp
ram:00089a0e  st.w lp,0x8[sp]
ram:00089a12  st.w r28,0x4[sp]
ram:00089a16  st.w r29,0x0[sp]
ram:00089a1a  mov r6,r29
ram:00089a1c  mov 0x0,r28
ram:00089a1e  mov r29,r6
ram:00089a20  jarl 0x0008a792,lp
ram:00089a24  ld.w 0x1064[r29],r17
ram:00089a28  cmp r0,r17
ram:00089a2a  bne 0x00089a3e
ram:00089a2c  mov 0x1,r28
ram:00089a2e  ld.bu 0xa08[r29],r16
ram:00089a32  cmp r0,r16
ram:00089a34  be 0x00089a40
ram:00089a36  mov 0x1,r15
ram:00089a38  st.b r15,0x1060[r29]
ram:00089a3c  br 0x00089a40
ram:00089a3e  LAB_ram_00089a3e: mov 0x0,r28
ram:00089a40  LAB_ram_00089a40: mov r29,r6
ram:00089a42  mov r28,r14
ram:00089a44  mov r14,r7
ram:00089a46  jarl 0x0008a870,lp
ram:00089a4a  ld.bu 0x5ad[r29],r13
ram:00089a4e  cmp r0,r13
ram:00089a50  be 0x00089aaa
ram:00089a52  mov r29,r6
ram:00089a54  jarl 0x0008a7e8,lp
ram:00089a58  mov r29,r6
ram:00089a5a  mov r28,r12
ram:00089a5c  mov r12,r7
ram:00089a5e  jarl 0x0008ae88,lp
ram:00089a62  ld.w 0xa00[r29],r11
ram:00089a66  cmp r0,r11
ram:00089a68  be 0x00089aaa
ram:00089a6a  ld.w 0xa00[r29],r10
ram:00089a6e  ld.w 0x8[r10],r17
ram:00089a72  ld.w 0x14[r17],r10
ram:00089a76  addi 0x18,r10,r10
ram:00089a7a  ld.w 0xa00[r29],r16
ram:00089a7e  ld.h 0x0[r10],r14
ram:00089a82  ld.w 0x8[r16],r13
ram:00089a86  mov r14,r15
ram:00089a88  add r13,r15
ram:00089a8a  mov r15,r6
ram:00089a8c  ld.w 0x4[r10],r12
ram:00089a90  mov 0x89a98,lp
ram:00089a96  jmp [r12]
ram:00089a98  mov r29,r6
ram:00089a9a  mov 0x1,r7
ram:00089a9c  jarl 0x00090fac,lp
ram:00089aa0  cmp r0,r10
ram:00089aa2  be 0x00089aaa
ram:00089aa4  mov r29,r6
ram:00089aa6  jarl 0x000900b4,lp
ram:00089aaa  LAB_ram_00089aaa: ld.bu 0x5ae[r29],r11
ram:00089aae  cmp r0,r11
ram:00089ab0  be 0x00089ab8
ram:00089ab2  mov r29,r6
ram:00089ab4  jarl 0x0008b0de,lp
ram:00089ab8  LAB_ram_00089ab8: ld.w 0x8[sp],lp
ram:00089abc  ld.w 0x0[sp],r29
ram:00089ac0  ld.w 0x4[sp],r28
ram:00089ac4  add 0xc,sp
ram:00089ac6  jmp [lp]
*/
