// FUN_ram_00044afc @ ram:00044afc  (244 bytes)

void FUN_ram_00044afc(int param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined4 uStack_10;
  undefined1 uStack_c;
  
  local_1c = 3;
  uStack_18 = 10;
  uStack_14 = 0xa00;
  uStack_10 = 0;
  iVar1 = (**(code **)(*(int *)(param_1 + 500) + 0x2c))
                    ((int)*(short *)(*(int *)(param_1 + 500) + 0x28) + param_1 + 0x1d8);
  if ((iVar1 == 0) &&
     (iVar1 = (**(code **)(*(int *)(param_1 + 0x158) + 0x2c))
                        ((int)*(short *)(*(int *)(param_1 + 0x158) + 0x28) + param_1 + 0x13c),
     iVar1 == 0)) {
    if (DAT_ram_01045470 == 0) {
      DAT_ram_01045470 = 1;
      FUN_ram_00042960(&DAT_ram_01045474);
    }
    if ((((DAT_ram_0104548c != 5) && (iVar1 = FUN_ram_00045162(param_1), iVar1 != 0)) &&
        (iVar1 = FUN_ram_000450cc(param_1), iVar1 != 0)) &&
       ((iVar1 = FUN_ram_000a4aa8(), iVar1 != 2 && (iVar1 = FUN_ram_000a7c32(), iVar1 != 2)))) {
      uStack_c = 1;
      goto LAB_ram_00044bd2;
    }
  }
  uStack_c = 0;
  FUN_ram_00044bf0(param_1);
LAB_ram_00044bd2:
  cs_post_message(0xce,&local_1c,0x14);
  return;
}


/* ---- disassembly ----
ram:00044afc  addi -0x1c,sp,sp
ram:00044b00  st.w lp,0x18[sp]
ram:00044b04  st.w r29,0x14[sp]
ram:00044b08  mov r6,r29
ram:00044b0a  mov 0x3,r17
ram:00044b0c  st.w r17,0x0[sp]
ram:00044b10  mov 0xa,r16
ram:00044b12  st.w r16,0x4[sp]
ram:00044b16  movea 0xa00,r0,r15
ram:00044b1a  st.h r15,0x8[sp]
ram:00044b1e  st.w r0,0xc[sp]
ram:00044b22  ld.w 0x1f4[r29],r10
ram:00044b26  addi 0x28,r10,r10
ram:00044b2a  ld.h 0x0[r10],r13
ram:00044b2e  movea 0x1d8,r29,r12
ram:00044b32  mov r13,r14
ram:00044b34  add r12,r14
ram:00044b36  mov r14,r6
ram:00044b38  ld.w 0x4[r10],r11
ram:00044b3c  mov 0x44b44,lp
ram:00044b42  jmp [r11]
ram:00044b44  cmp r0,r10
ram:00044b46  bne 0x00044bc0
ram:00044b48  ld.w 0x158[r29],r11
ram:00044b4c  addi 0x28,r11,r11
ram:00044b50  ld.h 0x0[r11],r17
ram:00044b54  movea 0x13c,r29,r16
ram:00044b58  mov r17,r10
ram:00044b5a  add r16,r10
ram:00044b5c  mov r10,r6
ram:00044b5e  ld.w 0x4[r11],r15
ram:00044b62  mov 0x44b6a,lp
ram:00044b68  jmp [r15]
ram:00044b6a  cmp r0,r10
ram:00044b6c  bne 0x00044bc0
ram:00044b6e  movhi 0x104,r0,r14
ram:00044b72  ld.w 0x5470[r14],r14
ram:00044b76  cmp r0,r14
ram:00044b78  bne 0x00044b8e
ram:00044b7a  mov 0x1,r13
ram:00044b7c  movhi 0x104,r0,r1
ram:00044b80  st.w r13,0x5470[r1]
ram:00044b84  mov 0x1045474,r6
ram:00044b8a  jarl 0x00042960,lp
ram:00044b8e  LAB_ram_00044b8e: mov 0x1045474,r10
ram:00044b94  ld.w 0x18[r10],r12
ram:00044b98  cmp 0x5,r12
ram:00044b9a  be 0x00044bc0
ram:00044b9c  mov r29,r6
ram:00044b9e  jarl 0x00045162,lp
ram:00044ba2  cmp r0,r10
ram:00044ba4  be 0x00044bc0
ram:00044ba6  mov r29,r6
ram:00044ba8  jarl 0x000450cc,lp
ram:00044bac  cmp r0,r10
ram:00044bae  be 0x00044bc0
ram:00044bb0  jarl 0x000a4aa8,lp
ram:00044bb4  cmp 0x2,r10
ram:00044bb6  be 0x00044bc0
ram:00044bb8  jarl 0x000a7c32,lp
ram:00044bbc  cmp 0x2,r10
ram:00044bbe  bne 0x00044bcc
ram:00044bc0  LAB_ram_00044bc0: st.b r0,0x10[sp]
ram:00044bc4  mov r29,r6
ram:00044bc6  jarl 0x00044bf0,lp
ram:00044bca  br 0x00044bd2
ram:00044bcc  LAB_ram_00044bcc: mov 0x1,r11
ram:00044bce  st.b r11,0x10[sp]
ram:00044bd2  LAB_ram_00044bd2: movea 0x0,sp,r7
ram:00044bd6  movea 0xce,r0,r6
ram:00044bda  movea 0x14,r0,r8
ram:00044bde  jarl 0x0003a4e6,lp
ram:00044be2  ld.w 0x18[sp],lp
ram:00044be6  ld.w 0x14[sp],r29
ram:00044bea  addi 0x1c,sp,sp
ram:00044bee  jmp [lp]
*/
