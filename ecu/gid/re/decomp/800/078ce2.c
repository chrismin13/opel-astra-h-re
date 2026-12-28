// FUN_ram_00078ce2 @ ram:00078ce2  (372 bytes)

void FUN_ram_00078ce2(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 extraout_var;
  int iVar3;
  int iVar4;
  
  if (param_3 != 0) {
    if (param_2 == 0xc) {
      FUN_ram_0007c1d4(param_1 + 0x68,0xc,param_3);
      FUN_ram_00075a02(param_1 + 0x84,0xc,param_3);
    }
    else if (param_2 == 0x10) {
      if (*(int *)(param_1 + 8) == 0) {
        iVar3 = 2;
      }
      else {
        iVar3 = 4;
      }
      if (((((*(int *)(param_1 + 0x30) == 4) || (*(int *)(param_1 + 0x30) == 5)) ||
           (*(int *)(param_1 + 0x30) == 7)) ||
          ((*(int *)(param_1 + 0x30) == 0 || (*(int *)(param_1 + 0x30) == 1)))) ||
         ((*(int *)(param_1 + 0x30) == 6 ||
          ((iVar4 = FUN_ram_000710b6(param_1), iVar4 == 0 || (*(int *)(param_1 + 0x30) == 8)))))) {
        *(undefined1 *)(iVar3 + param_3) = 0;
        *(undefined1 *)(iVar3 + 1 + param_3) = 0;
      }
      else {
        uVar1 = FUN_ram_000789e2(param_1);
        *(undefined1 *)(iVar3 + param_3) = uVar1;
        FUN_ram_000789e2(param_1);
        *(undefined1 *)(iVar3 + 1 + param_3) = extraout_var;
      }
      if (*(int *)(param_1 + 8) == 0) {
        bVar2 = 4;
      }
      else {
        bVar2 = 8;
      }
      iVar3 = (**(code **)(*(int *)(param_1 + 100) + 0x8c))
                        (*(short *)(*(int *)(param_1 + 100) + 0x88) + param_1);
      if (iVar3 == 0) {
        *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) & ~bVar2;
      }
      else {
        *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) | bVar2;
      }
    }
    else {
      FUN_ram_0002ed1a(0xf,2);
      log_printf("AC: Unknown DPID id!\n");
    }
  }
  return;
}


/* ---- disassembly ----
ram:00078ce2  addi -0x14,sp,sp
ram:00078ce6  st.w lp,0x10[sp]
ram:00078cea  st.w r26,0xc[sp]
ram:00078cee  st.w r27,0x8[sp]
ram:00078cf2  st.w r28,0x4[sp]
ram:00078cf6  st.w r29,0x0[sp]
ram:00078cfa  mov r6,r29
ram:00078cfc  mov r7,r27
ram:00078cfe  mov r8,r28
ram:00078d00  cmp r0,r28
ram:00078d02  bne 0x00078d08
ram:00078d04  jr 0x00078e3c
ram:00078d08  LAB_ram_00078d08: mov r27,r10
ram:00078d0a  cmp 0xc,r10
ram:00078d0c  be 0x00078d1a
ram:00078d0e  movea 0x10,r0,r18
ram:00078d12  cmp r18,r10
ram:00078d14  be 0x00078d36
ram:00078d16  jr 0x00078e2a
ram:00078d1a  LAB_ram_00078d1a: movea 0x68,r29,r6
ram:00078d1e  mov r27,r7
ram:00078d20  mov r28,r8
ram:00078d22  jarl 0x0007c1d4,lp
ram:00078d26  movea 0x84,r29,r6
ram:00078d2a  mov r27,r7
ram:00078d2c  mov r28,r8
ram:00078d2e  jarl 0x00075a02,lp
ram:00078d32  jr 0x00078e3c
ram:00078d36  LAB_ram_00078d36: ld.w 0x8[r29],r17
ram:00078d3a  cmp r0,r17
ram:00078d3c  bne 0x00078d42
ram:00078d3e  mov 0x2,r10
ram:00078d40  br 0x00078d44
ram:00078d42  LAB_ram_00078d42: mov 0x4,r10
ram:00078d44  LAB_ram_00078d44: mov r10,r27
ram:00078d46  ld.w 0x30[r29],r16
ram:00078d4a  cmp 0x4,r16
ram:00078d4c  be 0x00078d88
ram:00078d4e  ld.w 0x30[r29],r15
ram:00078d52  cmp 0x5,r15
ram:00078d54  be 0x00078d88
ram:00078d56  ld.w 0x30[r29],r14
ram:00078d5a  cmp 0x7,r14
ram:00078d5c  be 0x00078d88
ram:00078d5e  ld.w 0x30[r29],r13
ram:00078d62  cmp r0,r13
ram:00078d64  be 0x00078d88
ram:00078d66  ld.w 0x30[r29],r12
ram:00078d6a  cmp 0x1,r12
ram:00078d6c  be 0x00078d88
ram:00078d6e  ld.w 0x30[r29],r11
ram:00078d72  cmp 0x6,r11
ram:00078d74  be 0x00078d88
ram:00078d76  mov r29,r6
ram:00078d78  jarl 0x000710b6,lp
ram:00078d7c  cmp r0,r10
ram:00078d7e  be 0x00078d88
ram:00078d80  ld.w 0x30[r29],r10
ram:00078d84  cmp 0x8,r10
ram:00078d86  bne 0x00078da0
ram:00078d88  LAB_ram_00078d88: mov r27,r17
ram:00078d8a  add r28,r17
ram:00078d8c  st.b r0,0x0[r17]
ram:00078d90  mov r27,r16
ram:00078d92  addi 0x1,r16,r15
ram:00078d96  mov r15,r14
ram:00078d98  add r28,r14
ram:00078d9a  st.b r0,0x0[r14]
ram:00078d9e  br 0x00078dd0
ram:00078da0  LAB_ram_00078da0: mov r27,r26
ram:00078da2  add r28,r26
ram:00078da4  mov r29,r6
ram:00078da6  jarl 0x000789e2,lp
ram:00078daa  andi 0xff,r10,r10
ram:00078dae  zxb r10
ram:00078db0  st.b r10,0x0[r26]
ram:00078db4  mov r27,r10
ram:00078db6  addi 0x1,r10,r10
ram:00078dba  mov r10,r27
ram:00078dbc  add r28,r27
ram:00078dbe  mov r29,r6
ram:00078dc0  jarl 0x000789e2,lp
ram:00078dc4  sar 0x8,r10
ram:00078dc6  andi 0xff,r10,r10
ram:00078dca  zxb r10
ram:00078dcc  st.b r10,0x0[r27]
ram:00078dd0  LAB_ram_00078dd0: ld.w 0x8[r29],r13
ram:00078dd4  cmp r0,r13
ram:00078dd6  bne 0x00078ddc
ram:00078dd8  mov 0x4,r10
ram:00078dda  br 0x00078dde
ram:00078ddc  LAB_ram_00078ddc: mov 0x8,r10
ram:00078dde  LAB_ram_00078dde: mov r10,r27
ram:00078de0  ld.w 0x64[r29],r10
ram:00078de4  addi 0x88,r10,r10
ram:00078de8  ld.h 0x0[r10],r11
ram:00078dec  mov r11,r12
ram:00078dee  add r29,r12
ram:00078df0  mov r12,r6
ram:00078df2  ld.w 0x4[r10],r10
ram:00078df6  mov 0x78dfe,lp
ram:00078dfc  jmp [r10]
ram:00078dfe  cmp r0,r10
ram:00078e00  be 0x00078e16
ram:00078e02  mov r27,r17
ram:00078e04  mov r17,r16
ram:00078e06  addi 0x6,r28,r15
ram:00078e0a  ld.bu 0x0[r15],r14
ram:00078e0e  or r16,r14
ram:00078e10  st.b r14,0x0[r15]
ram:00078e14  br 0x00078e3c
ram:00078e16  LAB_ram_00078e16: mov r27,r13
ram:00078e18  not r13,r12
ram:00078e1a  addi 0x6,r28,r11
ram:00078e1e  ld.bu 0x0[r11],r10
ram:00078e22  and r12,r10
ram:00078e24  st.b r10,0x0[r11]
ram:00078e28  br 0x00078e3c
ram:00078e2a  LAB_ram_00078e2a: mov 0xf,r6
ram:00078e2c  mov 0x2,r7
ram:00078e2e  jarl 0x0002ed1a,lp
ram:00078e32  mov 0xd4bc0,r6
ram:00078e38  jarl 0x0002ed62,lp
ram:00078e3c  LAB_ram_00078e3c: ld.w 0x10[sp],lp
ram:00078e40  ld.w 0x0[sp],r29
ram:00078e44  ld.w 0x4[sp],r28
ram:00078e48  ld.w 0x8[sp],r27
ram:00078e4c  ld.w 0xc[sp],r26
ram:00078e50  addi 0x14,sp,sp
ram:00078e54  jmp [lp]
*/
