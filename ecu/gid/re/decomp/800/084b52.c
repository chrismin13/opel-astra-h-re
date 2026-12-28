// FUN_ram_00084b52 @ ram:00084b52  (192 bytes)

void FUN_ram_00084b52(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 local_c [4];
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  
  local_c[0] = DAT_ram_000d6e40;
  local_c[1] = DAT_ram_000d6e41;
  local_c[2] = DAT_ram_000d6e42;
  local_c[3] = DAT_ram_000d6e43;
  uStack_8 = DAT_ram_000d6e44;
  uStack_7 = DAT_ram_000d6e45;
  uStack_6 = DAT_ram_000d6e46;
  if ((param_2 == 9) || (param_2 == 10)) {
    if (param_2 == 9) {
      iVar2 = 1;
    }
    else {
      iVar2 = 5;
    }
    uVar1 = 0;
    do {
      local_c[uVar1] = (char)(((uint)(ushort)(&DAT_ram_010347b8)[iVar2 + uVar1] * 500) / 0x9c4);
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 4);
    FUN_ram_000abd0e(param_1,local_c,4);
  }
  return;
}


/* ---- disassembly ----
ram:00084b52  add -0xc,sp
ram:00084b54  st.w lp,0x8[sp]
ram:00084b58  mov r6,lp
ram:00084b5a  mov 0xd6e40,r17
ram:00084b60  movea 0x0,sp,r16
ram:00084b64  ld.b 0x0[r17],r15
ram:00084b68  st.b r15,0x0[r16]
ram:00084b6c  ld.b 0x1[r17],r14
ram:00084b70  st.b r14,0x1[r16]
ram:00084b74  ld.b 0x2[r17],r13
ram:00084b78  st.b r13,0x2[r16]
ram:00084b7c  ld.b 0x3[r17],r12
ram:00084b80  st.b r12,0x3[r16]
ram:00084b84  ld.b 0x4[r17],r11
ram:00084b88  st.b r11,0x4[r16]
ram:00084b8c  ld.b 0x5[r17],r10
ram:00084b90  st.b r10,0x5[r16]
ram:00084b94  ld.b 0x6[r17],r10
ram:00084b98  st.b r10,0x6[r16]
ram:00084b9c  cmp 0x9,r7
ram:00084b9e  be 0x00084ba4
ram:00084ba0  cmp 0xa,r7
ram:00084ba2  bne 0x00084c0a
ram:00084ba4  LAB_ram_00084ba4: cmp 0x9,r7
ram:00084ba6  bne 0x00084bac
ram:00084ba8  mov 0x1,r10
ram:00084baa  br 0x00084bae
ram:00084bac  LAB_ram_00084bac: mov 0x5,r10
ram:00084bae  LAB_ram_00084bae: mov r10,r8
ram:00084bb0  mov 0x0,r9
ram:00084bb2  LAB_ram_00084bb2: movea 0x0,sp,r16
ram:00084bb6  mov r9,r17
ram:00084bb8  add r16,r17
ram:00084bba  mov r9,r15
ram:00084bbc  mov r8,r14
ram:00084bbe  mov r14,r13
ram:00084bc0  add r15,r13
ram:00084bc2  mov r13,r11
ram:00084bc4  shl 0x1,r11
ram:00084bc6  mov r11,r12
ram:00084bc8  mov 0x10347b8,r16
ram:00084bce  mov r12,r10
ram:00084bd0  add r16,r10
ram:00084bd2  movea 0x1f4,r0,r13
ram:00084bd6  mov r13,r14
ram:00084bd8  ld.hu 0x0[r10],r12
ram:00084bdc  mul r12,r14,r0
ram:00084be0  mov r14,r15
ram:00084be2  movea 0x9c4,r0,r10
ram:00084be6  mov r15,r16
ram:00084be8  divh r10,r16
ram:00084bea  mov r16,r11
ram:00084bec  mov r11,r14
ram:00084bee  zxb r14
ram:00084bf0  st.b r14,0x0[r17]
ram:00084bf4  add 0x1,r9
ram:00084bf6  zxb r9
ram:00084bf8  mov r9,r13
ram:00084bfa  cmp 0x4,r13
ram:00084bfc  bc 0x00084bb2
ram:00084bfe  mov lp,r6
ram:00084c00  movea 0x0,sp,r7
ram:00084c04  mov 0x4,r8
ram:00084c06  jarl 0x000abd0e,lp
ram:00084c0a  LAB_ram_00084c0a: ld.w 0x8[sp],lp
ram:00084c0e  add 0xc,sp
ram:00084c10  jmp [lp]
*/
