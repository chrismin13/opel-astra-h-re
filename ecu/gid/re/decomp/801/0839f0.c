// FUN_ram_000839f0 @ ram:000839f0  (244 bytes)

undefined1 FUN_ram_000839f0(int param_1,uint param_2)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  
  param_2 = param_2 & 0xff;
  uVar2 = (**(code **)(*(int *)(param_1 + 200) + 0x3c))
                    ((int)*(short *)(*(int *)(param_1 + 200) + 0x38) + param_1 + 200);
  if (param_2 == uVar2) {
    iVar3 = FUN_ram_00073590();
    FUN_ram_00083128(*(undefined4 *)(iVar3 + 0x2c8),*(undefined1 *)(param_1 + 0x97));
    DAT_ram_010023ca = 1;
    cs_post_message(0x107,&DAT_ram_010023ca,1);
    uVar1 = 1;
  }
  else if ((*(char *)(param_1 + 0x94) == '\0') ||
          (uVar2 = (**(code **)(*(int *)(param_1 + 0x1d8) + 0x3c))
                             ((int)*(short *)(*(int *)(param_1 + 0x1d8) + 0x38) + param_1 + 0x1d8),
          param_2 != uVar2)) {
    uVar1 = FUN_ram_0008f572(param_1,param_2);
  }
  else {
    iVar3 = FUN_ram_00073590();
    FUN_ram_00083128(*(undefined4 *)(iVar3 + 0x2c8),*(undefined1 *)(param_1 + 0x97));
    DAT_ram_010023ca = 0;
    cs_post_message(0x107,&DAT_ram_010023ca,1);
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000839f0  add -0x10,sp
ram:000839f2  st.w lp,0xc[sp]
ram:000839f6  st.w r27,0x8[sp]
ram:000839fa  st.w r28,0x4[sp]
ram:000839fe  st.w r29,0x0[sp]
ram:00083a02  mov r6,r29
ram:00083a04  mov r7,r28
ram:00083a06  zxb r28
ram:00083a08  ld.w 0xc8[r29],r10
ram:00083a0c  addi 0x38,r10,r10
ram:00083a10  mov r28,r27
ram:00083a12  ld.h 0x0[r10],r16
ram:00083a16  movea 0xc8,r29,r15
ram:00083a1a  mov r16,r17
ram:00083a1c  add r15,r17
ram:00083a1e  mov r17,r6
ram:00083a20  ld.w 0x4[r10],r14
ram:00083a24  mov 0x83a2c,lp
ram:00083a2a  jmp [r14]
ram:00083a2c  cmp r10,r27
ram:00083a2e  bne 0x00083a60
ram:00083a30  jarl 0x00073590,lp
ram:00083a34  ld.w 0x2c8[r10],r6
ram:00083a38  ld.bu 0x97[r29],r13
ram:00083a3c  mov r13,r7
ram:00083a3e  jarl 0x00083128,lp
ram:00083a42  mov 0x1,r12
ram:00083a44  movhi 0x100,r0,r1
ram:00083a48  st.b r12,0x23ca[r1]
ram:00083a4c  mov 0x10023ca,r7
ram:00083a52  movea 0x107,r0,r6
ram:00083a56  mov 0x1,r8
ram:00083a58  jarl 0x0003a250,lp
ram:00083a5c  mov 0x1,r11
ram:00083a5e  br 0x00083acc
ram:00083a60  LAB_ram_00083a60: ld.bu 0x94[r29],r11
ram:00083a64  cmp r0,r11
ram:00083a66  be 0x00083abe
ram:00083a68  ld.w 0x1d8[r29],r11
ram:00083a6c  addi 0x38,r11,r11
ram:00083a70  mov r28,r27
ram:00083a72  ld.h 0x0[r11],r17
ram:00083a76  movea 0x1d8,r29,r16
ram:00083a7a  mov r17,r10
ram:00083a7c  add r16,r10
ram:00083a7e  mov r10,r6
ram:00083a80  ld.w 0x4[r11],r15
ram:00083a84  mov 0x83a8c,lp
ram:00083a8a  jmp [r15]
ram:00083a8c  cmp r10,r27
ram:00083a8e  bne 0x00083abe
ram:00083a90  jarl 0x00073590,lp
ram:00083a94  ld.w 0x2c8[r10],r6
ram:00083a98  ld.bu 0x97[r29],r14
ram:00083a9c  mov r14,r7
ram:00083a9e  jarl 0x00083128,lp
ram:00083aa2  movhi 0x100,r0,r1
ram:00083aa6  st.b r0,0x23ca[r1]
ram:00083aaa  mov 0x10023ca,r7
ram:00083ab0  movea 0x107,r0,r6
ram:00083ab4  mov 0x1,r8
ram:00083ab6  jarl 0x0003a250,lp
ram:00083aba  mov 0x1,r11
ram:00083abc  br 0x00083acc
ram:00083abe  LAB_ram_00083abe: mov r29,r6
ram:00083ac0  mov r28,r13
ram:00083ac2  mov r13,r7
ram:00083ac4  jarl 0x0008f572,lp
ram:00083ac8  mov r10,r11
ram:00083aca  zxb r11
ram:00083acc  LAB_ram_00083acc: mov r11,r10
ram:00083ace  ld.w 0xc[sp],lp
ram:00083ad2  ld.w 0x0[sp],r29
ram:00083ad6  ld.w 0x4[sp],r28
ram:00083ada  ld.w 0x8[sp],r27
ram:00083ade  addi 0x10,sp,sp
ram:00083ae2  jmp [lp]
*/
