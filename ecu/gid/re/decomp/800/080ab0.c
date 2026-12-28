// FUN_ram_00080ab0 @ ram:00080ab0  (406 bytes)

void FUN_ram_00080ab0(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_c [4];
  
  uVar1 = (**(code **)(*(int *)(param_1 + 100) + 0x24))
                    (*(short *)(*(int *)(param_1 + 100) + 0x20) + param_1,auStack_c);
  if (uVar1 == 0) {
    CRange_calculate_function(param_1);
  }
  else if (uVar1 == 1) {
    if (*(int *)(param_1 + 0x30) == 8) {
      FUN_ram_000bcaae(param_1 + 0xc,&DAT_ram_000d5f9c);
      FUN_ram_000bcaae(param_1 + 0x558,&DAT_ram_000d5f9c);
    }
    else {
      iVar2 = (**(code **)(*(int *)(param_1 + 100) + 0x74))
                        (*(short *)(*(int *)(param_1 + 100) + 0x70) + param_1);
      if (iVar2 == 0) {
        if (((*(int *)(param_1 + 0x4b8) == 1) || (*(int *)(param_1 + 0x4b8) == 2)) ||
           (*(int *)(param_1 + 0x4b8) == 3)) {
          FUN_ram_000bcaae(param_1 + 0xc,&DAT_ram_000d5f9c);
          FUN_ram_000bcaae(param_1 + 0x558,&DAT_ram_000d5f9c);
        }
        else if (*(int *)(param_1 + 0x5c) == 2) {
          FUN_ram_000bcaae(param_1 + 0xc,&DAT_ram_000d5ef0);
          FUN_ram_000bcaae(param_1 + 0x558,&DAT_ram_000d5ef0);
        }
        else {
          CRange_calculate_function(param_1);
        }
      }
      else if ((*(int *)(param_1 + 0x30) == 9) && (*(int *)(param_1 + 0x4b8) == 0)) {
        CRange_calculate_function(param_1);
      }
      else {
        FUN_ram_000bcaae(param_1 + 0xc,&DAT_ram_000d5f9c);
        FUN_ram_000bcaae(param_1 + 0x558,&DAT_ram_000d5f9c);
      }
    }
  }
  else if (uVar1 < 3) {
    if (*(int *)(param_1 + 0x5c) == 2) {
      FUN_ram_000bcaae(param_1 + 0xc,&DAT_ram_000d5ef0);
      FUN_ram_000bcaae(param_1 + 0x558,&DAT_ram_000d5ef0);
    }
  }
  else if (uVar1 == 3) {
    FUN_ram_000bcaae(param_1 + 0xc,&DAT_ram_000d5fa0);
    FUN_ram_000bcaae(param_1 + 0x558,&DAT_ram_000d5fa0);
  }
  FUN_ram_00038e8c(param_1 + 0x14,param_1 + 0xc);
  FUN_ram_00038e8c(param_1 + 0x560,param_1 + 0x558);
  return;
}


/* ---- disassembly ----
ram:00080ab0  add -0xc,sp
ram:00080ab2  st.w lp,0x8[sp]
ram:00080ab6  st.w r29,0x4[sp]
ram:00080aba  mov r6,r29
ram:00080abc  ld.w 0x64[r29],r10
ram:00080ac0  addi 0x20,r10,r10
ram:00080ac4  ld.h 0x0[r10],r16
ram:00080ac8  mov r16,r17
ram:00080aca  add r29,r17
ram:00080acc  mov r17,r6
ram:00080ace  movea 0x0,sp,r7
ram:00080ad2  ld.w 0x4[r10],r15
ram:00080ad6  mov 0x80ade,lp
ram:00080adc  jmp [r15]
ram:00080ade  cmp 0x1,r10
ram:00080ae0  bc 0x00080af2
ram:00080ae2  be 0x00080afc
ram:00080ae4  cmp 0x3,r10
ram:00080ae6  bc 0x00080be0
ram:00080ae8  bne 0x00080aee
ram:00080aea  jr 0x00080c06
ram:00080aee  LAB_ram_00080aee: jr 0x00080c22
ram:00080af2  LAB_ram_00080af2: mov r29,r6
ram:00080af4  jarl 0x00080998,lp
ram:00080af8  jr 0x00080c22
ram:00080afc  LAB_ram_00080afc: ld.w 0x30[r29],r14
ram:00080b00  cmp 0x8,r14
ram:00080b02  bne 0x00080b24
ram:00080b04  movea 0xc,r29,r6
ram:00080b08  mov 0xd5f9c,r7
ram:00080b0e  jarl 0x000bcaae,lp
ram:00080b12  movea 0x558,r29,r6
ram:00080b16  mov 0xd5f9c,r7
ram:00080b1c  jarl 0x000bcaae,lp
ram:00080b20  jr 0x00080c22
ram:00080b24  LAB_ram_00080b24: ld.w 0x64[r29],r10
ram:00080b28  addi 0x70,r10,r10
ram:00080b2c  ld.h 0x0[r10],r12
ram:00080b30  mov r12,r13
ram:00080b32  add r29,r13
ram:00080b34  mov r13,r6
ram:00080b36  ld.w 0x4[r10],r11
ram:00080b3a  mov 0x80b42,lp
ram:00080b40  jmp [r11]
ram:00080b42  cmp r0,r10
ram:00080b44  bne 0x00080baa
ram:00080b46  ld.w 0x4b8[r29],r10
ram:00080b4a  cmp 0x1,r10
ram:00080b4c  be 0x00080b5e
ram:00080b4e  ld.w 0x4b8[r29],r17
ram:00080b52  cmp 0x2,r17
ram:00080b54  be 0x00080b5e
ram:00080b56  ld.w 0x4b8[r29],r16
ram:00080b5a  cmp 0x3,r16
ram:00080b5c  bne 0x00080b7c
ram:00080b5e  LAB_ram_00080b5e: movea 0xc,r29,r6
ram:00080b62  mov 0xd5f9c,r7
ram:00080b68  jarl 0x000bcaae,lp
ram:00080b6c  movea 0x558,r29,r6
ram:00080b70  mov 0xd5f9c,r7
ram:00080b76  jarl 0x000bcaae,lp
ram:00080b7a  br 0x00080c22
ram:00080b7c  LAB_ram_00080b7c: ld.w 0x5c[r29],r15
ram:00080b80  cmp 0x2,r15
ram:00080b82  bne 0x00080ba2
ram:00080b84  movea 0xc,r29,r6
ram:00080b88  mov 0xd5ef0,r7
ram:00080b8e  jarl 0x000bcaae,lp
ram:00080b92  movea 0x558,r29,r6
ram:00080b96  mov 0xd5ef0,r7
ram:00080b9c  jarl 0x000bcaae,lp
ram:00080ba0  br 0x00080c22
ram:00080ba2  LAB_ram_00080ba2: mov r29,r6
ram:00080ba4  jarl 0x00080998,lp
ram:00080ba8  br 0x00080c22
ram:00080baa  LAB_ram_00080baa: ld.w 0x30[r29],r14
ram:00080bae  cmp 0x9,r14
ram:00080bb0  bne 0x00080bc2
ram:00080bb2  ld.w 0x4b8[r29],r13
ram:00080bb6  cmp r0,r13
ram:00080bb8  bne 0x00080bc2
ram:00080bba  mov r29,r6
ram:00080bbc  jarl 0x00080998,lp
ram:00080bc0  br 0x00080c22
ram:00080bc2  LAB_ram_00080bc2: movea 0xc,r29,r6
ram:00080bc6  mov 0xd5f9c,r7
ram:00080bcc  jarl 0x000bcaae,lp
ram:00080bd0  movea 0x558,r29,r6
ram:00080bd4  mov 0xd5f9c,r7
ram:00080bda  jarl 0x000bcaae,lp
ram:00080bde  br 0x00080c22
ram:00080be0  LAB_ram_00080be0: ld.w 0x5c[r29],r12
ram:00080be4  cmp 0x2,r12
ram:00080be6  bne 0x00080c22
ram:00080be8  movea 0xc,r29,r6
ram:00080bec  mov 0xd5ef0,r7
ram:00080bf2  jarl 0x000bcaae,lp
ram:00080bf6  movea 0x558,r29,r6
ram:00080bfa  mov 0xd5ef0,r7
ram:00080c00  jarl 0x000bcaae,lp
ram:00080c04  br 0x00080c22
ram:00080c06  LAB_ram_00080c06: movea 0xc,r29,r6
ram:00080c0a  mov 0xd5fa0,r7
ram:00080c10  jarl 0x000bcaae,lp
ram:00080c14  movea 0x558,r29,r6
ram:00080c18  mov 0xd5fa0,r7
ram:00080c1e  jarl 0x000bcaae,lp
ram:00080c22  LAB_ram_00080c22: movea 0x14,r29,r6
ram:00080c26  movea 0xc,r29,r7
ram:00080c2a  jarl 0x00038e8c,lp
ram:00080c2e  movea 0x560,r29,r6
ram:00080c32  movea 0x558,r29,r7
ram:00080c36  jarl 0x00038e8c,lp
ram:00080c3a  ld.w 0x8[sp],lp
ram:00080c3e  ld.w 0x4[sp],r29
ram:00080c42  add 0xc,sp
ram:00080c44  jmp [lp]
*/
