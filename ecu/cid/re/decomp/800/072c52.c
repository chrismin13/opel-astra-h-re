// FuBC_OnPreSendDataExchange @ ram:00072c52  (420 bytes)

/* Fills the 2-3 data bytes of the requests 0x80, 0x81, 0xA0-0xA3 */

undefined4 FuBC_OnPreSendDataExchange(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined1 uStack_2;
  undefined1 local_1;
  
  uVar2 = 0;
  uVar3 = *(uint *)(param_2 + 4);
  if (uVar3 < 0xa1) {
    if (uVar3 == 0x80) {
      if (*(char *)(param_1 + 0x6e4) == '\0') {
        if (*(char *)(param_1 + 0x6e5) == '\0') {
          uStack_2 = 2;
        }
        else {
          *(undefined1 *)(param_1 + 0x6e5) = 0;
          uStack_2 = 3;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x6e4) = 0;
        uStack_2 = 0;
      }
      **(undefined1 **)(param_2 + 0xc) = 0;
      *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = uStack_2;
      uVar2 = 1;
    }
    else if (uVar3 == 0x81) {
      uVar1 = *(undefined2 *)(param_1 + 0x8c14);
      local_1 = (undefined1)((ushort)uVar1 >> 8);
      **(undefined1 **)(param_2 + 0xc) = local_1;
      uStack_2 = (undefined1)uVar1;
      *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = uStack_2;
      *(undefined1 *)(*(int *)(param_2 + 0xc) + 2) = *(undefined1 *)(param_1 + 0x8c10);
      uVar2 = 1;
    }
    else if (uVar3 == 0xa0) {
      **(undefined1 **)(param_2 + 0xc) = 0;
      *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = 0;
      uVar2 = 1;
    }
  }
  else if (uVar3 < 0xa2) {
    **(undefined1 **)(param_2 + 0xc) = 0;
    *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = 1;
    uVar2 = 1;
  }
  else if (uVar3 == 0xa2) {
    **(undefined1 **)(param_2 + 0xc) = 0;
    *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = 1;
    uVar2 = 1;
  }
  else if (uVar3 == 0xa3) {
    **(undefined1 **)(param_2 + 0xc) = 0;
    *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = 0;
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00072c52  add -0x4,sp
ram:00072c54  mov 0x0,r10
ram:00072c56  st.h r0,0x2[sp]
ram:00072c5a  ld.w 0x4[r7],r11
ram:00072c5e  movea 0xa1,r0,r18
ram:00072c62  cmp r18,r11
ram:00072c64  bnc 0x00072c82
ram:00072c66  movea 0x80,r0,r18
ram:00072c6a  cmp r18,r11
ram:00072c6c  be 0x00072cee
ram:00072c6e  movea 0x81,r0,r18
ram:00072c72  cmp r18,r11
ram:00072c74  be 0x00072ca0
ram:00072c76  movea 0xa0,r0,r18
ram:00072c7a  cmp r18,r11
ram:00072c7c  be 0x00072d40
ram:00072c7e  jr 0x00072dea
ram:00072c82  LAB_ram_00072c82: movea 0xa2,r0,r18
ram:00072c86  cmp r18,r11
ram:00072c88  bc 0x00072d6a
ram:00072c8a  bne 0x00072c90
ram:00072c8c  jr 0x00072d96
ram:00072c90  LAB_ram_00072c90: movea 0xa3,r0,r18
ram:00072c94  cmp r18,r11
ram:00072c96  bne 0x00072c9c
ram:00072c98  jr 0x00072dc2
ram:00072c9c  LAB_ram_00072c9c: jr 0x00072dea
ram:00072ca0  LAB_ram_00072ca0: movhi 0x1,r6,r18
ram:00072ca4  movea -0x73ec,r18,r18
ram:00072ca8  ld.hu 0x0[r18],r17
ram:00072cac  st.h r17,0x2[sp]
ram:00072cb0  ld.w 0xc[r7],r16
ram:00072cb4  movea 0x2,sp,r14
ram:00072cb8  addi 0x1,r14,r15
ram:00072cbc  ld.bu 0x0[r15],r13
ram:00072cc0  st.b r13,0x0[r16]
ram:00072cc4  ld.w 0xc[r7],r12
ram:00072cc8  add 0x1,r12
ram:00072cca  ld.bu 0x2[sp],r11
ram:00072cce  st.b r11,0x0[r12]
ram:00072cd2  ld.w 0xc[r7],r10
ram:00072cd6  add 0x2,r10
ram:00072cd8  movhi 0x1,r6,r18
ram:00072cdc  movea -0x73f0,r18,r18
ram:00072ce0  ld.bu 0x0[r18],r17
ram:00072ce4  st.b r17,0x0[r10]
ram:00072ce8  mov 0x1,r10
ram:00072cea  jr 0x00072dea
ram:00072cee  LAB_ram_00072cee: ld.bu 0x6e4[r6],r16
ram:00072cf2  cmp r0,r16
ram:00072cf4  be 0x00072d00
ram:00072cf6  st.b r0,0x6e4[r6]
ram:00072cfa  st.h r0,0x2[sp]
ram:00072cfe  br 0x00072d1a
ram:00072d00  LAB_ram_00072d00: ld.bu 0x6e5[r6],r15
ram:00072d04  cmp r0,r15
ram:00072d06  be 0x00072d14
ram:00072d08  st.b r0,0x6e5[r6]
ram:00072d0c  mov 0x3,r14
ram:00072d0e  st.h r14,0x2[sp]
ram:00072d12  br 0x00072d1a
ram:00072d14  LAB_ram_00072d14: mov 0x2,r13
ram:00072d16  st.h r13,0x2[sp]
ram:00072d1a  LAB_ram_00072d1a: ld.w 0xc[r7],r12
ram:00072d1e  movea 0x2,sp,r10
ram:00072d22  addi 0x1,r10,r11
ram:00072d26  ld.bu 0x0[r11],r17
ram:00072d2a  st.b r17,0x0[r12]
ram:00072d2e  ld.w 0xc[r7],r16
ram:00072d32  add 0x1,r16
ram:00072d34  ld.bu 0x2[sp],r15
ram:00072d38  st.b r15,0x0[r16]
ram:00072d3c  mov 0x1,r10
ram:00072d3e  br 0x00072dea
ram:00072d40  LAB_ram_00072d40: st.h r0,0x2[sp]
ram:00072d44  ld.w 0xc[r7],r14
ram:00072d48  movea 0x2,sp,r12
ram:00072d4c  addi 0x1,r12,r13
ram:00072d50  ld.bu 0x0[r13],r11
ram:00072d54  st.b r11,0x0[r14]
ram:00072d58  ld.w 0xc[r7],r10
ram:00072d5c  add 0x1,r10
ram:00072d5e  ld.bu 0x2[sp],r17
ram:00072d62  st.b r17,0x0[r10]
ram:00072d66  mov 0x1,r10
ram:00072d68  br 0x00072dea
ram:00072d6a  LAB_ram_00072d6a: mov 0x1,r16
ram:00072d6c  st.h r16,0x2[sp]
ram:00072d70  ld.w 0xc[r7],r15
ram:00072d74  movea 0x2,sp,r13
ram:00072d78  addi 0x1,r13,r14
ram:00072d7c  ld.bu 0x0[r14],r12
ram:00072d80  st.b r12,0x0[r15]
ram:00072d84  ld.w 0xc[r7],r11
ram:00072d88  add 0x1,r11
ram:00072d8a  ld.bu 0x2[sp],r10
ram:00072d8e  st.b r10,0x0[r11]
ram:00072d92  mov 0x1,r10
ram:00072d94  br 0x00072dea
ram:00072d96  LAB_ram_00072d96: mov 0x1,r17
ram:00072d98  st.h r17,0x2[sp]
ram:00072d9c  ld.w 0xc[r7],r16
ram:00072da0  movea 0x2,sp,r14
ram:00072da4  addi 0x1,r14,r15
ram:00072da8  ld.bu 0x0[r15],r13
ram:00072dac  st.b r13,0x0[r16]
ram:00072db0  ld.w 0xc[r7],r12
ram:00072db4  add 0x1,r12
ram:00072db6  ld.bu 0x2[sp],r11
ram:00072dba  st.b r11,0x0[r12]
ram:00072dbe  mov 0x1,r10
ram:00072dc0  br 0x00072dea
ram:00072dc2  LAB_ram_00072dc2: st.h r0,0x2[sp]
ram:00072dc6  ld.w 0xc[r7],r10
ram:00072dca  movea 0x2,sp,r16
ram:00072dce  addi 0x1,r16,r17
ram:00072dd2  ld.bu 0x0[r17],r15
ram:00072dd6  st.b r15,0x0[r10]
ram:00072dda  ld.w 0xc[r7],r14
ram:00072dde  add 0x1,r14
ram:00072de0  ld.bu 0x2[sp],r13
ram:00072de4  st.b r13,0x0[r14]
ram:00072de8  mov 0x1,r10
ram:00072dea  LAB_ram_00072dea: mov r10,r12
ram:00072dec  mov r12,r11
ram:00072dee  zxb r11
ram:00072df0  mov r11,r10
ram:00072df2  add 0x4,sp
ram:00072df4  jmp [lp]
*/
