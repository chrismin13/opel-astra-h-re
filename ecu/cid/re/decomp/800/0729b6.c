// FuBC_OnDataExchange @ ram:000729b6  (668 bytes)

/* 0x80 = open BC (from the main page), 0xA4 / 0xA5 = answers of the navigation to the fuel station
   search */

undefined4 FuBC_OnDataExchange(int param_1,int param_2,uint param_3,undefined1 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (param_3 == 0x80) {
    *(undefined4 *)(param_1 + 0x8c10) = 1;
    *(uint *)(param_1 + 0x8c14) = (uint)CONCAT11(*param_4,param_4[1]);
    if ((*(int *)(param_1 + 0x8c14) == 4) && (param_2 == 0xc)) {
      iVar2 = FuBC_IsBcAllowed(param_1);
      if (iVar2 == 0) {
        *(undefined4 *)(param_1 + 0x8c10) = 1;
      }
      else {
        *(undefined4 *)(param_1 + 0x8c10) = 0;
      }
      *(undefined1 *)(param_1 + 0x6e6) = 0x81;
      iVar2 = CFuBase_RequestDataExchange(param_1,0xc,0x81,3);
      if (iVar2 == 0) {
        uVar1 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
        log_begin_module(uVar1,1);
        log_printf("Could not RequestDataExchange\n");
      }
      uVar1 = 1;
    }
  }
  else if (0xa3 < param_3) {
    if (param_3 == 0xa4) {
      if (param_4[1] == '\0') {
        *(undefined4 *)(param_1 + 0xa4a0) = 1;
        if ((param_2 == 9) && (param_4[2] == '\0')) {
          *(undefined1 *)(param_1 + 0x23d) = 1;
        }
        iVar2 = FuBC_get();
        *(undefined1 *)(iVar2 + 0x6e6) = 0xa1;
        uVar1 = FuBC_get();
        iVar2 = CFuBase_RequestDataExchange(uVar1,9,0xa1,2);
        if (iVar2 == 0) {
          uVar1 = FuBC_get();
          CFuBase_RequestPopup(uVar1,0x91,9,0);
          log_begin(0xf,1);
          log_printf("FUBC:OnDataExchange (REQ_FOR_DATA_START_CONT): RequestDataExchange failed\n");
        }
      }
      else if (param_4[1] == '\x01') {
        if ((param_2 == 9) && (param_4[2] == '\0')) {
          *(undefined4 *)(param_1 + 0xa4a0) = 2;
        }
        else {
          *(undefined4 *)(param_1 + 0xa4a0) = 0;
          uVar1 = FuBC_get();
          CFuBase_RequestPopup(uVar1,0x91,9,0);
        }
      }
      uVar1 = 1;
    }
    else if (param_3 < 0xa8) {
      if ((param_2 == 9) && (param_4[1] == '\x01')) {
        if (*(int *)(param_1 + 0xa4a0) == 3) {
          swap_bytes16(param_1 + 0x240,param_4 + 4,(byte)param_4[3] >> 1);
          *(undefined2 *)((uint)((byte)param_4[3] >> 1) * 2 + param_1 + 0x240) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0xa4a0) = 3;
          *(undefined1 *)(param_1 + 0x23e) = 1;
          swap_bytes16(param_1 + 0x240,param_4 + 4,(byte)param_4[3] >> 1);
          *(undefined2 *)((uint)((byte)param_4[3] >> 1) * 2 + param_1 + 0x240) = 0;
          uVar1 = FuBC_get();
          CFuBase_RequestPopup(uVar1,0x91,9,0);
        }
      }
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000729b6  add -0x10,sp
ram:000729b8  st.w lp,0xc[sp]
ram:000729bc  st.w r27,0x8[sp]
ram:000729c0  st.w r28,0x4[sp]
ram:000729c4  st.w r29,0x0[sp]
ram:000729c8  mov r6,r28
ram:000729ca  mov r7,r27
ram:000729cc  mov r9,r29
ram:000729ce  mov 0x0,r9
ram:000729d0  mov r8,r10
ram:000729d2  movea 0x80,r0,r18
ram:000729d6  cmp r18,r10
ram:000729d8  be 0x000729f8
ram:000729da  movea 0xa4,r0,r18
ram:000729de  cmp r18,r10
ram:000729e0  bnc 0x000729e6
ram:000729e2  jr 0x00072c34
ram:000729e6  LAB_ram_000729e6: be 0x00072aa4
ram:000729e8  movea 0xa7,r0,r18
ram:000729ec  cmp r18,r10
ram:000729ee  bh 0x000729f4
ram:000729f0  jr 0x00072b62
ram:000729f4  LAB_ram_000729f4: jr 0x00072c34
ram:000729f8  LAB_ram_000729f8: mov 0x1,r17
ram:000729fa  movhi 0x1,r28,r18
ram:000729fe  movea -0x73f0,r18,r18
ram:00072a02  st.w r17,0x0[r18]
ram:00072a06  ld.bu 0x0[r29],r16
ram:00072a0a  mov r16,r15
ram:00072a0c  shl 0x8,r15
ram:00072a0e  addi 0x1,r29,r14
ram:00072a12  ld.bu 0x0[r14],r13
ram:00072a16  mov r13,r12
ram:00072a18  or r15,r12
ram:00072a1a  movhi 0x1,r28,r18
ram:00072a1e  movea -0x73ec,r18,r18
ram:00072a22  st.w r12,0x0[r18]
ram:00072a26  movhi 0x1,r28,r18
ram:00072a2a  movea -0x73ec,r18,r18
ram:00072a2e  ld.w 0x0[r18],r11
ram:00072a32  cmp 0x4,r11
ram:00072a34  be 0x00072a3a
ram:00072a36  jr 0x00072c34
ram:00072a3a  LAB_ram_00072a3a: cmp 0xc,r27
ram:00072a3c  be 0x00072a42
ram:00072a3e  jr 0x00072c34
ram:00072a42  LAB_ram_00072a42: mov r28,r6
ram:00072a44  jarl 0x00072ec0,lp
ram:00072a48  cmp r0,r10
ram:00072a4a  be 0x00072a5a
ram:00072a4c  movhi 0x1,r28,r18
ram:00072a50  movea -0x73f0,r18,r18
ram:00072a54  st.w r0,0x0[r18]
ram:00072a58  br 0x00072a68
ram:00072a5a  LAB_ram_00072a5a: mov 0x1,r10
ram:00072a5c  movhi 0x1,r28,r18
ram:00072a60  movea -0x73f0,r18,r18
ram:00072a64  st.w r10,0x0[r18]
ram:00072a68  LAB_ram_00072a68: movea 0x81,r0,r17
ram:00072a6c  st.b r17,0x6e6[r28]
ram:00072a70  mov r28,r6
ram:00072a72  mov r27,r7
ram:00072a74  movea 0x81,r0,r8
ram:00072a78  mov 0x3,r9
ram:00072a7a  jarl 0x0008e30a,lp
ram:00072a7e  mov r10,r11
ram:00072a80  cmp r0,r11
ram:00072a82  bne 0x00072a9e
ram:00072a84  ld.w 0x5c[r28],r6
ram:00072a88  jarl 0x0002e12e,lp
ram:00072a8c  mov r10,r6
ram:00072a8e  mov 0x1,r7
ram:00072a90  jarl 0x0002e1c2,lp
ram:00072a94  mov 0xcf18c,r6
ram:00072a9a  jarl 0x0002e21e,lp
ram:00072a9e  LAB_ram_00072a9e: mov 0x1,r9
ram:00072aa0  jr 0x00072c34
ram:00072aa4  LAB_ram_00072aa4: addi 0x1,r29,r16
ram:00072aa8  ld.bu 0x0[r16],r10
ram:00072aac  cmp 0x1,r10
ram:00072aae  bc 0x00072af2
ram:00072ab0  bne 0x00072b5e
ram:00072ab2  cmp 0x9,r27
ram:00072ab4  bne 0x00072ad2
ram:00072ab6  addi 0x2,r29,r15
ram:00072aba  ld.bu 0x0[r15],r14
ram:00072abe  cmp r0,r14
ram:00072ac0  bne 0x00072ad2
ram:00072ac2  mov 0x2,r13
ram:00072ac4  movhi 0x1,r28,r18
ram:00072ac8  movea -0x5b60,r18,r18
ram:00072acc  st.w r13,0x0[r18]
ram:00072ad0  br 0x00072b5e
ram:00072ad2  LAB_ram_00072ad2: movhi 0x1,r28,r18
ram:00072ad6  movea -0x5b60,r18,r18
ram:00072ada  st.w r0,0x0[r18]
ram:00072ade  jarl 0x00071a1c,lp
ram:00072ae2  mov r10,r6
ram:00072ae4  movea 0x91,r0,r7
ram:00072ae8  mov 0x9,r8
ram:00072aea  mov 0x0,r9
ram:00072aec  jarl 0x0008e04a,lp
ram:00072af0  br 0x00072b5e
ram:00072af2  LAB_ram_00072af2: mov 0x1,r12
ram:00072af4  movhi 0x1,r28,r18
ram:00072af8  movea -0x5b60,r18,r18
ram:00072afc  st.w r12,0x0[r18]
ram:00072b00  cmp 0x9,r27
ram:00072b02  bne 0x00072b16
ram:00072b04  addi 0x2,r29,r11
ram:00072b08  ld.bu 0x0[r11],r10
ram:00072b0c  cmp r0,r10
ram:00072b0e  bne 0x00072b16
ram:00072b10  mov 0x1,r17
ram:00072b12  st.b r17,0x23d[r28]
ram:00072b16  LAB_ram_00072b16: jarl 0x00071a1c,lp
ram:00072b1a  movea 0xa1,r0,r11
ram:00072b1e  st.b r11,0x6e6[r10]
ram:00072b22  jarl 0x00071a1c,lp
ram:00072b26  mov r10,r6
ram:00072b28  mov 0x9,r7
ram:00072b2a  movea 0xa1,r0,r8
ram:00072b2e  mov 0x2,r9
ram:00072b30  jarl 0x0008e30a,lp
ram:00072b34  mov r10,r11
ram:00072b36  cmp r0,r11
ram:00072b38  bne 0x00072b5e
ram:00072b3a  jarl 0x00071a1c,lp
ram:00072b3e  mov r10,r6
ram:00072b40  movea 0x91,r0,r7
ram:00072b44  mov 0x9,r8
ram:00072b46  mov 0x0,r9
ram:00072b48  jarl 0x0008e04a,lp
ram:00072b4c  mov 0xf,r6
ram:00072b4e  mov 0x1,r7
ram:00072b50  jarl 0x0002e1d6,lp
ram:00072b54  mov 0xcf1ac,r6
ram:00072b5a  jarl 0x0002e21e,lp
ram:00072b5e  LAB_ram_00072b5e: mov 0x1,r9
ram:00072b60  br 0x00072c34
ram:00072b62  LAB_ram_00072b62: cmp 0x9,r27
ram:00072b64  bne 0x00072c32
ram:00072b66  addi 0x1,r29,r16
ram:00072b6a  ld.bu 0x0[r16],r15
ram:00072b6e  cmp 0x1,r15
ram:00072b70  bne 0x00072c32
ram:00072b72  movhi 0x1,r28,r18
ram:00072b76  movea -0x5b60,r18,r18
ram:00072b7a  ld.w 0x0[r18],r14
ram:00072b7e  cmp 0x3,r14
ram:00072b80  bne 0x00072bc8
ram:00072b82  movea 0x240,r28,r6
ram:00072b86  addi 0x4,r29,r13
ram:00072b8a  mov r13,r7
ram:00072b8c  addi 0x3,r29,r12
ram:00072b90  ld.bu 0x0[r12],r10
ram:00072b94  mov r10,r11
ram:00072b96  shr 0x1,r11
ram:00072b98  mov r11,r17
ram:00072b9a  mov r17,r16
ram:00072b9c  zxh r16
ram:00072b9e  mov r16,r15
ram:00072ba0  mov r15,r8
ram:00072ba2  jarl 0x000383dc,lp
ram:00072ba6  addi 0x3,r29,r14
ram:00072baa  ld.bu 0x0[r14],r12
ram:00072bae  mov r12,r13
ram:00072bb0  shr 0x1,r13
ram:00072bb2  mov r13,r11
ram:00072bb4  mov r11,r17
ram:00072bb6  shl 0x1,r17
ram:00072bb8  mov r17,r10
ram:00072bba  movea 0x240,r28,r15
ram:00072bbe  mov r10,r16
ram:00072bc0  add r15,r16
ram:00072bc2  st.h r0,0x0[r16]
ram:00072bc6  br 0x00072c32
ram:00072bc8  LAB_ram_00072bc8: mov 0x3,r14
ram:00072bca  movhi 0x1,r28,r18
ram:00072bce  movea -0x5b60,r18,r18
ram:00072bd2  st.w r14,0x0[r18]
ram:00072bd6  mov 0x1,r13
ram:00072bd8  st.b r13,0x23e[r28]
ram:00072bdc  movea 0x240,r28,r6
ram:00072be0  addi 0x4,r29,r12
ram:00072be4  mov r12,r7
ram:00072be6  addi 0x3,r29,r11
ram:00072bea  ld.bu 0x0[r11],r17
ram:00072bee  mov r17,r10
ram:00072bf0  shr 0x1,r10
ram:00072bf2  mov r10,r16
ram:00072bf4  mov r16,r15
ram:00072bf6  zxh r15
ram:00072bf8  mov r15,r14
ram:00072bfa  mov r14,r8
ram:00072bfc  jarl 0x000383dc,lp
ram:00072c00  addi 0x3,r29,r13
ram:00072c04  ld.bu 0x0[r13],r11
ram:00072c08  mov r11,r12
ram:00072c0a  shr 0x1,r12
ram:00072c0c  mov r12,r10
ram:00072c0e  mov r10,r16
ram:00072c10  shl 0x1,r16
ram:00072c12  mov r16,r17
ram:00072c14  movea 0x240,r28,r14
ram:00072c18  mov r17,r15
ram:00072c1a  add r14,r15
ram:00072c1c  st.h r0,0x0[r15]
ram:00072c20  jarl 0x00071a1c,lp
ram:00072c24  mov r10,r6
ram:00072c26  movea 0x91,r0,r7
ram:00072c2a  mov 0x9,r8
ram:00072c2c  mov 0x0,r9
ram:00072c2e  jarl 0x0008e04a,lp
ram:00072c32  LAB_ram_00072c32: mov 0x1,r9
ram:00072c34  LAB_ram_00072c34: mov r9,r13
ram:00072c36  mov r13,r11
ram:00072c38  zxb r11
ram:00072c3a  mov r11,r10
ram:00072c3c  ld.w 0xc[sp],lp
ram:00072c40  ld.w 0x0[sp],r29
ram:00072c44  ld.w 0x4[sp],r28
ram:00072c48  ld.w 0x8[sp],r27
ram:00072c4c  addi 0x10,sp,sp
ram:00072c50  jmp [lp]
*/
