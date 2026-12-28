// FUN_ram_00090c12 @ ram:00090c12  (172 bytes)

void FUN_ram_00090c12(int param_1,byte param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 8) {
    if (param_2 == 1) {
      *(undefined1 *)(param_1 + 0x68) = 1;
      goto LAB_ram_00090c9e;
    }
    if (param_2 == 2) {
      *(undefined1 *)(param_1 + 0x68) = 2;
      goto LAB_ram_00090c9e;
    }
    if (param_2 == 4) {
      *(undefined1 *)(param_1 + 0x68) = 3;
      goto LAB_ram_00090c9e;
    }
  }
  else {
    if (param_2 == 8) {
      *(undefined1 *)(param_1 + 0x68) = 4;
      goto LAB_ram_00090c9e;
    }
    if (param_2 == 0x10) {
      *(undefined1 *)(param_1 + 0x68) = 5;
      goto LAB_ram_00090c9e;
    }
    if (param_2 == 0x20) {
      *(undefined1 *)(param_1 + 0x68) = 6;
      goto LAB_ram_00090c9e;
    }
  }
  uVar1 = FUN_ram_0002ec72(*(undefined4 *)(param_1 + 0x5c));
  FUN_ram_0002ed06(uVar1,2);
  log_printf("Invalid corresponding item in menu, %d.",param_2);
LAB_ram_00090c9e:
  FUN_ram_0008fdd8(param_1,*(undefined4 *)(param_1 + 0x60),*(undefined1 *)(param_1 + 0x68));
  return;
}


/* ---- disassembly ----
ram:00090c12  add -0xc,sp
ram:00090c14  st.w lp,0x8[sp]
ram:00090c18  st.w r28,0x4[sp]
ram:00090c1c  st.w r29,0x0[sp]
ram:00090c20  mov r6,r29
ram:00090c22  mov r7,r28
ram:00090c24  zxb r28
ram:00090c26  mov r28,r10
ram:00090c28  cmp 0x8,r10
ram:00090c2a  bnc 0x00090c3a
ram:00090c2c  cmp 0x1,r10
ram:00090c2e  be 0x00090c50
ram:00090c30  cmp 0x2,r10
ram:00090c32  be 0x00090c58
ram:00090c34  cmp 0x4,r10
ram:00090c36  be 0x00090c60
ram:00090c38  br 0x00090c80
ram:00090c3a  LAB_ram_00090c3a: cmp 0x8,r10
ram:00090c3c  be 0x00090c68
ram:00090c3e  movea 0x10,r0,r18
ram:00090c42  cmp r18,r10
ram:00090c44  be 0x00090c70
ram:00090c46  movea 0x20,r0,r18
ram:00090c4a  cmp r18,r10
ram:00090c4c  be 0x00090c78
ram:00090c4e  br 0x00090c80
ram:00090c50  LAB_ram_00090c50: mov 0x1,r17
ram:00090c52  st.b r17,0x68[r29]
ram:00090c56  br 0x00090c9e
ram:00090c58  LAB_ram_00090c58: mov 0x2,r16
ram:00090c5a  st.b r16,0x68[r29]
ram:00090c5e  br 0x00090c9e
ram:00090c60  LAB_ram_00090c60: mov 0x3,r15
ram:00090c62  st.b r15,0x68[r29]
ram:00090c66  br 0x00090c9e
ram:00090c68  LAB_ram_00090c68: mov 0x4,r14
ram:00090c6a  st.b r14,0x68[r29]
ram:00090c6e  br 0x00090c9e
ram:00090c70  LAB_ram_00090c70: mov 0x5,r13
ram:00090c72  st.b r13,0x68[r29]
ram:00090c76  br 0x00090c9e
ram:00090c78  LAB_ram_00090c78: mov 0x6,r12
ram:00090c7a  st.b r12,0x68[r29]
ram:00090c7e  br 0x00090c9e
ram:00090c80  LAB_ram_00090c80: ld.w 0x5c[r29],r6
ram:00090c84  jarl 0x0002ec72,lp
ram:00090c88  mov r10,r6
ram:00090c8a  mov 0x2,r7
ram:00090c8c  jarl 0x0002ed06,lp
ram:00090c90  mov r28,r11
ram:00090c92  mov r11,r7
ram:00090c94  mov 0xd8dac,r6
ram:00090c9a  jarl 0x0002ed62,lp
ram:00090c9e  LAB_ram_00090c9e: mov r29,r6
ram:00090ca0  ld.w 0x60[r29],r7
ram:00090ca4  ld.bu 0x68[r29],r10
ram:00090ca8  mov r10,r8
ram:00090caa  jarl 0x0008fdd8,lp
ram:00090cae  ld.w 0x8[sp],lp
ram:00090cb2  ld.w 0x0[sp],r29
ram:00090cb6  ld.w 0x4[sp],r28
ram:00090cba  add 0xc,sp
ram:00090cbc  jmp [lp]
*/
