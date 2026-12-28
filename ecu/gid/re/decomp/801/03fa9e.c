// FUN_ram_0003fa9e @ ram:0003fa9e  (430 bytes)

undefined4 FUN_ram_0003fa9e(char param_1,undefined1 *param_2,byte *param_3,char param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_e [2];
  
  bVar1 = *param_3;
  if (param_4 == '\0') {
    uVar3 = 0x31;
  }
  else if (param_1 == '\0') {
    iVar2 = FUN_ram_0006a99c(DAT_ram_01000264,DAT_ram_010089a8);
    if (iVar2 == 1) {
      uVar3 = 0;
    }
    else {
      iVar2 = FUN_ram_0006a99c(DAT_ram_01000264,DAT_ram_010089a8);
      if (iVar2 == 0) {
        uVar3 = 0x22;
      }
      else {
        uVar3 = 0x78;
      }
    }
  }
  else {
    iVar2 = eeprom_read(0x124,auStack_e,2,0);
    if (iVar2 == 0) {
      iVar2 = 0xd1;
    }
    else {
      iVar2 = FUN_ram_000be544(auStack_e,&DAT_ram_000cb96c,2);
      if (iVar2 == 0) {
        iVar2 = 0xd1;
      }
      else {
        iVar2 = 0x84;
      }
    }
    DAT_ram_01000264 = CONCAT11(*param_2,param_2[1]);
    DAT_ram_010089a8 = param_2[2];
    if (bVar1 - 3 == (uint)DAT_ram_010089a8) {
      if (iVar2 < (int)((uint)DAT_ram_010089a8 + (uint)DAT_ram_01000264 + -1)) {
        uVar3 = 0x31;
      }
      else {
        iVar2 = FUN_ram_0006a89a(DAT_ram_01000264,param_2 + 3,DAT_ram_010089a8);
        if (iVar2 == 0) {
          uVar3 = 0x22;
        }
        else {
          FUN_ram_0003a3a2(0xeb,0,0);
          uVar3 = 0x78;
        }
      }
    }
    else {
      uVar3 = 0x12;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0003fa9e  add -0x10,sp
ram:0003faa0  st.w lp,0xc[sp]
ram:0003faa4  st.w r28,0x8[sp]
ram:0003faa8  st.w r29,0x4[sp]
ram:0003faac  zxb r6
ram:0003faae  mov r7,r29
ram:0003fab0  mov r9,r10
ram:0003fab2  zxb r10
ram:0003fab4  mov 0x0,r11
ram:0003fab6  mov 0x0,r9
ram:0003fab8  ld.bu 0x0[r8],r28
ram:0003fabc  mov r10,r17
ram:0003fabe  cmp r0,r17
ram:0003fac0  bne 0x0003fac6
ram:0003fac2  jr 0x0003fc2e
ram:0003fac6  LAB_ram_0003fac6: mov r6,r16
ram:0003fac8  cmp r0,r16
ram:0003faca  bne 0x0003fad0
ram:0003facc  jr 0x0003fbde
ram:0003fad0  LAB_ram_0003fad0: movea 0x124,r0,r6
ram:0003fad4  movea 0x2,sp,r7
ram:0003fad8  mov 0x2,r8
ram:0003fada  jarl 0x0006aab0,lp
ram:0003fade  mov r10,r11
ram:0003fae0  cmp r0,r11
ram:0003fae2  bne 0x0003faea
ram:0003fae4  movea 0xd1,r0,r9
ram:0003fae8  br 0x0003fb0a
ram:0003faea  LAB_ram_0003faea: movea 0x2,sp,r6
ram:0003faee  mov 0xcb96c,r7
ram:0003faf4  mov 0x2,r8
ram:0003faf6  jarl 0x000be544,lp
ram:0003fafa  mov r10,r11
ram:0003fafc  cmp r0,r11
ram:0003fafe  bne 0x0003fb06
ram:0003fb00  movea 0xd1,r0,r9
ram:0003fb04  br 0x0003fb0a
ram:0003fb06  LAB_ram_0003fb06: movea 0x84,r0,r9
ram:0003fb0a  LAB_ram_0003fb0a: ld.bu 0x0[r29],r15
ram:0003fb0e  mov r15,r14
ram:0003fb10  shl 0x8,r14
ram:0003fb12  mov r14,r13
ram:0003fb14  zxh r13
ram:0003fb16  movhi 0x100,r0,r1
ram:0003fb1a  st.h r13,0x264[r1]
ram:0003fb1e  addi 0x1,r29,r12
ram:0003fb22  ld.bu 0x0[r12],r11
ram:0003fb26  mov r11,r10
ram:0003fb28  movhi 0x100,r0,r19
ram:0003fb2c  ld.hu 0x264[r19],r19
ram:0003fb30  or r10,r19
ram:0003fb32  movhi 0x100,r0,r1
ram:0003fb36  st.h r19,0x264[r1]
ram:0003fb3a  movhi 0x100,r0,r19
ram:0003fb3e  ld.hu 0x264[r19],r19
ram:0003fb42  zxh r19
ram:0003fb44  movhi 0x100,r0,r1
ram:0003fb48  st.h r19,0x264[r1]
ram:0003fb4c  movhi 0x100,r0,r11
ram:0003fb50  ld.hu 0x264[r11],r11
ram:0003fb54  addi 0x2,r29,r17
ram:0003fb58  ld.bu 0x0[r17],r19
ram:0003fb5c  movhi 0x101,r0,r1
ram:0003fb60  st.b r19,-0x7658[r1]
ram:0003fb64  mov r28,r16
ram:0003fb66  addi -0x3,r16,r15
ram:0003fb6a  movhi 0x101,r0,r14
ram:0003fb6e  ld.bu -0x7658[r14],r14
ram:0003fb72  cmp r14,r15
ram:0003fb74  be 0x0003fb7c
ram:0003fb76  movea 0x12,r0,r11
ram:0003fb7a  br 0x0003fc32
ram:0003fb7c  LAB_ram_0003fb7c: movhi 0x100,r0,r13
ram:0003fb80  ld.hu 0x264[r13],r13
ram:0003fb84  movhi 0x101,r0,r12
ram:0003fb88  ld.bu -0x7658[r12],r12
ram:0003fb8c  mov r12,r11
ram:0003fb8e  add r13,r11
ram:0003fb90  addi -0x1,r11,r10
ram:0003fb94  mov r9,r17
ram:0003fb96  cmp r17,r10
ram:0003fb98  bgt 0x0003fbd8
ram:0003fb9a  movhi 0x100,r0,r16
ram:0003fb9e  ld.hu 0x264[r16],r16
ram:0003fba2  mov r16,r6
ram:0003fba4  addi 0x3,r29,r15
ram:0003fba8  mov r15,r7
ram:0003fbaa  movhi 0x101,r0,r14
ram:0003fbae  ld.bu -0x7658[r14],r14
ram:0003fbb2  mov r14,r13
ram:0003fbb4  mov r13,r8
ram:0003fbb6  jarl 0x0006a89a,lp
ram:0003fbba  mov r10,r11
ram:0003fbbc  cmp r0,r11
ram:0003fbbe  be 0x0003fbd2
ram:0003fbc0  movea 0xeb,r0,r6
ram:0003fbc4  mov 0x0,r7
ram:0003fbc6  mov 0x0,r8
ram:0003fbc8  jarl 0x0003a3a2,lp
ram:0003fbcc  movea 0x78,r0,r11
ram:0003fbd0  br 0x0003fc32
ram:0003fbd2  LAB_ram_0003fbd2: movea 0x22,r0,r11
ram:0003fbd6  br 0x0003fc32
ram:0003fbd8  LAB_ram_0003fbd8: movea 0x31,r0,r11
ram:0003fbdc  br 0x0003fc32
ram:0003fbde  LAB_ram_0003fbde: movhi 0x100,r0,r12
ram:0003fbe2  ld.hu 0x264[r12],r12
ram:0003fbe6  mov r12,r6
ram:0003fbe8  movhi 0x101,r0,r11
ram:0003fbec  ld.bu -0x7658[r11],r11
ram:0003fbf0  mov r11,r10
ram:0003fbf2  mov r10,r7
ram:0003fbf4  jarl 0x0006a99c,lp
ram:0003fbf8  mov r10,r11
ram:0003fbfa  cmp 0x1,r11
ram:0003fbfc  bne 0x0003fc02
ram:0003fbfe  mov 0x0,r11
ram:0003fc00  br 0x0003fc32
ram:0003fc02  LAB_ram_0003fc02: movhi 0x100,r0,r17
ram:0003fc06  ld.hu 0x264[r17],r17
ram:0003fc0a  mov r17,r6
ram:0003fc0c  movhi 0x101,r0,r16
ram:0003fc10  ld.bu -0x7658[r16],r16
ram:0003fc14  mov r16,r15
ram:0003fc16  mov r15,r7
ram:0003fc18  jarl 0x0006a99c,lp
ram:0003fc1c  mov r10,r11
ram:0003fc1e  cmp r0,r11
ram:0003fc20  bne 0x0003fc28
ram:0003fc22  movea 0x22,r0,r11
ram:0003fc26  br 0x0003fc32
ram:0003fc28  LAB_ram_0003fc28: movea 0x78,r0,r11
ram:0003fc2c  br 0x0003fc32
ram:0003fc2e  LAB_ram_0003fc2e: movea 0x31,r0,r11
ram:0003fc32  LAB_ram_0003fc32: mov r11,r14
ram:0003fc34  mov r14,r11
ram:0003fc36  zxb r11
ram:0003fc38  mov r11,r10
ram:0003fc3a  ld.w 0xc[sp],lp
ram:0003fc3e  ld.w 0x4[sp],r29
ram:0003fc42  ld.w 0x8[sp],r28
ram:0003fc46  addi 0x10,sp,sp
ram:0003fc4a  jmp [lp]
*/
