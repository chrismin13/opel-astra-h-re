// FUN_ram_000a0d86 @ ram:000a0d86  (504 bytes)

void FUN_ram_000a0d86(uint param_1,int param_2)

{
  int iVar1;
  undefined1 uStack_9;
  
  if (param_1 < 0xe4) {
    if (param_1 == 0xd8) {
      iVar1 = FUN_ram_000a1962(*(undefined1 *)(param_2 + 4));
      if (iVar1 != 0) {
        FUN_ram_000a14b4(*(undefined1 *)(param_2 + 4));
        FUN_ram_000a1654(param_2,0);
        FUN_ram_000a1898(*(undefined1 *)(param_2 + 4),0);
      }
    }
    else if (param_1 == 0xdc) {
      iVar1 = FUN_ram_000a1962(*(undefined1 *)(param_2 + 4));
      if (iVar1 != 0) {
        FUN_ram_000a14b4(*(undefined1 *)(param_2 + 4));
        FUN_ram_000a1654(param_2,3);
        FUN_ram_000a1898(*(undefined1 *)(param_2 + 4),0);
      }
    }
    else if ((param_1 == 0xdd) &&
            (iVar1 = FUN_ram_000a1962(*(undefined1 *)(param_2 + 4)), iVar1 != 0)) {
      FUN_ram_000ac3c4();
      iVar1 = FUN_ram_000a18d0(*(undefined1 *)(param_2 + 4));
      if (iVar1 == 0) {
        FUN_ram_000a1898(*(undefined1 *)(param_2 + 4),3);
        FUN_ram_000ac3da();
        FUN_ram_000a177c(param_2);
        FUN_ram_000a144c(*(undefined1 *)(param_2 + 4),300);
      }
      else {
        FUN_ram_000ac3da();
        uStack_9 = 4;
        FUN_ram_0003a638(0xdf,&uStack_9,1);
      }
    }
  }
  else if (param_1 == 0xe4) {
    FUN_ram_000ac3c4();
    iVar1 = FUN_ram_000a18d0(0x41);
    if (iVar1 == 0) {
      FUN_ram_000a1898(0x41,1);
      FUN_ram_000ac3da();
      *DAT_ram_01002450 = 0x46;
      DAT_ram_01002450[1] = 4;
      DAT_ram_01002450[2] = 1;
      DAT_ram_01002450[3] = 2;
      DAT_ram_01002450[4] = 0;
      DAT_ram_01002450[5] = 0;
      DAT_ram_01002454 = 6;
      FUN_ram_00022a5e(&DAT_ram_010714e4,&DAT_ram_0100244c);
      FUN_ram_000a144c(0x41,300);
    }
    else {
      FUN_ram_000ac3da();
      uStack_9 = 4;
      FUN_ram_0003a638(0xe7,&uStack_9,1);
    }
  }
  else if (param_1 == 0x10a) {
    FUN_ram_000a1516(0x41);
  }
  else if (param_1 == 0x10b) {
    FUN_ram_000a1516(0x48);
  }
  return;
}


/* ---- disassembly ----
ram:000a0d86  add -0xc,sp
ram:000a0d88  st.w lp,0x8[sp]
ram:000a0d8c  st.w r29,0x4[sp]
ram:000a0d90  mov r7,r29
ram:000a0d92  mov r6,r10
ram:000a0d94  movea 0xe4,r0,r18
ram:000a0d98  cmp r18,r10
ram:000a0d9a  bnc 0x000a0dc4
ram:000a0d9c  movea 0xd8,r0,r18
ram:000a0da0  cmp r18,r10
ram:000a0da2  bne 0x000a0da8
ram:000a0da4  jr 0x000a0ea4
ram:000a0da8  LAB_ram_000a0da8: movea 0xdc,r0,r18
ram:000a0dac  cmp r18,r10
ram:000a0dae  bne 0x000a0db4
ram:000a0db0  jr 0x000a0f32
ram:000a0db4  LAB_ram_000a0db4: movea 0xdd,r0,r18
ram:000a0db8  cmp r18,r10
ram:000a0dba  bne 0x000a0dc0
ram:000a0dbc  jr 0x000a0ed2
ram:000a0dc0  LAB_ram_000a0dc0: jr 0x000a0f72
ram:000a0dc4  LAB_ram_000a0dc4: movea 0xe4,r0,r18
ram:000a0dc8  cmp r18,r10
ram:000a0dca  be 0x000a0de8
ram:000a0dcc  movea 0x10a,r0,r18
ram:000a0dd0  cmp r18,r10
ram:000a0dd2  bne 0x000a0dd8
ram:000a0dd4  jr 0x000a0f60
ram:000a0dd8  LAB_ram_000a0dd8: movea 0x10b,r0,r18
ram:000a0ddc  cmp r18,r10
ram:000a0dde  bne 0x000a0de4
ram:000a0de0  jr 0x000a0f6a
ram:000a0de4  LAB_ram_000a0de4: jr 0x000a0f72
ram:000a0de8  LAB_ram_000a0de8: jarl 0x000ac3c4,lp
ram:000a0dec  movea 0x41,r0,r6
ram:000a0df0  jarl 0x000a18d0,lp
ram:000a0df4  cmp r0,r10
ram:000a0df6  bne 0x000a0e8a
ram:000a0df8  movea 0x41,r0,r6
ram:000a0dfc  mov 0x1,r7
ram:000a0dfe  jarl 0x000a1898,lp
ram:000a0e02  jarl 0x000ac3da,lp
ram:000a0e06  movhi 0x100,r0,r17
ram:000a0e0a  ld.w 0x2450[r17],r17
ram:000a0e0e  movea 0x46,r0,r16
ram:000a0e12  st.b r16,0x0[r17]
ram:000a0e16  movhi 0x100,r0,r15
ram:000a0e1a  ld.w 0x2450[r15],r15
ram:000a0e1e  add 0x1,r15
ram:000a0e20  mov 0x4,r14
ram:000a0e22  st.b r14,0x0[r15]
ram:000a0e26  movhi 0x100,r0,r13
ram:000a0e2a  ld.w 0x2450[r13],r13
ram:000a0e2e  add 0x2,r13
ram:000a0e30  mov 0x1,r12
ram:000a0e32  st.b r12,0x0[r13]
ram:000a0e36  movhi 0x100,r0,r11
ram:000a0e3a  ld.w 0x2450[r11],r11
ram:000a0e3e  add 0x3,r11
ram:000a0e40  mov 0x2,r10
ram:000a0e42  st.b r10,0x0[r11]
ram:000a0e46  movhi 0x100,r0,r17
ram:000a0e4a  ld.w 0x2450[r17],r17
ram:000a0e4e  add 0x4,r17
ram:000a0e50  st.b r0,0x0[r17]
ram:000a0e54  movhi 0x100,r0,r16
ram:000a0e58  ld.w 0x2450[r16],r16
ram:000a0e5c  add 0x5,r16
ram:000a0e5e  st.b r0,0x0[r16]
ram:000a0e62  mov 0x6,r15
ram:000a0e64  movhi 0x100,r0,r1
ram:000a0e68  st.h r15,0x2454[r1]
ram:000a0e6c  mov 0x10714e4,r6
ram:000a0e72  mov 0x100244c,r7
ram:000a0e78  jarl 0x00022a5e,lp
ram:000a0e7c  movea 0x41,r0,r6
ram:000a0e80  movea 0x12c,r0,r7
ram:000a0e84  jarl 0x000a144c,lp
ram:000a0e88  br 0x000a0f72
ram:000a0e8a  LAB_ram_000a0e8a: jarl 0x000ac3da,lp
ram:000a0e8e  mov 0x4,r14
ram:000a0e90  st.b r14,0x3[sp]
ram:000a0e94  movea 0xe7,r0,r6
ram:000a0e98  movea 0x3,sp,r7
ram:000a0e9c  mov 0x1,r8
ram:000a0e9e  jarl 0x0003a638,lp
ram:000a0ea2  br 0x000a0f72
ram:000a0ea4  LAB_ram_000a0ea4: ld.bu 0x4[r29],r13
ram:000a0ea8  mov r13,r6
ram:000a0eaa  jarl 0x000a1962,lp
ram:000a0eae  cmp r0,r10
ram:000a0eb0  be 0x000a0f72
ram:000a0eb2  ld.bu 0x4[r29],r12
ram:000a0eb6  mov r12,r6
ram:000a0eb8  jarl 0x000a14b4,lp
ram:000a0ebc  mov r29,r6
ram:000a0ebe  mov 0x0,r7
ram:000a0ec0  jarl 0x000a1654,lp
ram:000a0ec4  ld.bu 0x4[r29],r11
ram:000a0ec8  mov r11,r6
ram:000a0eca  mov 0x0,r7
ram:000a0ecc  jarl 0x000a1898,lp
ram:000a0ed0  br 0x000a0f72
ram:000a0ed2  LAB_ram_000a0ed2: ld.bu 0x4[r29],r10
ram:000a0ed6  mov r10,r6
ram:000a0ed8  jarl 0x000a1962,lp
ram:000a0edc  cmp r0,r10
ram:000a0ede  be 0x000a0f72
ram:000a0ee0  jarl 0x000ac3c4,lp
ram:000a0ee4  ld.bu 0x4[r29],r17
ram:000a0ee8  mov r17,r6
ram:000a0eea  jarl 0x000a18d0,lp
ram:000a0eee  cmp r0,r10
ram:000a0ef0  bne 0x000a0f18
ram:000a0ef2  ld.bu 0x4[r29],r16
ram:000a0ef6  mov r16,r6
ram:000a0ef8  mov 0x3,r7
ram:000a0efa  jarl 0x000a1898,lp
ram:000a0efe  jarl 0x000ac3da,lp
ram:000a0f02  mov r29,r6
ram:000a0f04  jarl 0x000a177c,lp
ram:000a0f08  ld.bu 0x4[r29],r15
ram:000a0f0c  mov r15,r6
ram:000a0f0e  movea 0x12c,r0,r7
ram:000a0f12  jarl 0x000a144c,lp
ram:000a0f16  br 0x000a0f72
ram:000a0f18  LAB_ram_000a0f18: jarl 0x000ac3da,lp
ram:000a0f1c  mov 0x4,r14
ram:000a0f1e  st.b r14,0x3[sp]
ram:000a0f22  movea 0xdf,r0,r6
ram:000a0f26  movea 0x3,sp,r7
ram:000a0f2a  mov 0x1,r8
ram:000a0f2c  jarl 0x0003a638,lp
ram:000a0f30  br 0x000a0f72
ram:000a0f32  LAB_ram_000a0f32: ld.bu 0x4[r29],r13
ram:000a0f36  mov r13,r6
ram:000a0f38  jarl 0x000a1962,lp
ram:000a0f3c  cmp r0,r10
ram:000a0f3e  be 0x000a0f72
ram:000a0f40  ld.bu 0x4[r29],r12
ram:000a0f44  mov r12,r6
ram:000a0f46  jarl 0x000a14b4,lp
ram:000a0f4a  mov r29,r6
ram:000a0f4c  mov 0x3,r7
ram:000a0f4e  jarl 0x000a1654,lp
ram:000a0f52  ld.bu 0x4[r29],r11
ram:000a0f56  mov r11,r6
ram:000a0f58  mov 0x0,r7
ram:000a0f5a  jarl 0x000a1898,lp
ram:000a0f5e  br 0x000a0f72
ram:000a0f60  LAB_ram_000a0f60: movea 0x41,r0,r6
ram:000a0f64  jarl 0x000a1516,lp
ram:000a0f68  br 0x000a0f72
ram:000a0f6a  LAB_ram_000a0f6a: movea 0x48,r0,r6
ram:000a0f6e  jarl 0x000a1516,lp
ram:000a0f72  LAB_ram_000a0f72: ld.w 0x8[sp],lp
ram:000a0f76  ld.w 0x4[sp],r29
ram:000a0f7a  add 0xc,sp
ram:000a0f7c  jmp [lp]
*/
