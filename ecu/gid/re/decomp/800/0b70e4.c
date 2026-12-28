// FUN_ram_000b70e4 @ ram:000b70e4  (256 bytes)

void FUN_ram_000b70e4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  
  uVar1 = param_3 * 0x2c3;
  uVar3 = param_3 >> 0xf;
  sVar2 = (short)param_3;
  uVar4 = param_3 >> 0xf;
  iVar5 = (int)param_3 / 2;
  FUN_ram_000b7022();
  for (uVar8 = 1; (int)uVar8 <= (int)(uVar1 / 1000 + 1); uVar8 = uVar8 + 1) {
    sVar7 = (short)uVar8;
    sVar6 = (short)param_3;
    if (iVar5 + (int)sVar2 * (int)sVar2 + (int)(short)(uVar3 + 1 >> 1) * (int)sVar2 * 0x10000 +
                (int)(short)(uVar4 + 1 >> 1) * (int)sVar2 * 0x10000 <
        (int)sVar6 * (int)sVar6 + (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar6 * 0x10000 +
        (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar6 * 0x10000 +
        (int)sVar7 * (int)sVar7 + (int)(short)((uVar8 >> 0xf) + 1 >> 1) * (int)sVar7 * 0x10000 +
        (int)(short)((uVar8 >> 0xf) + 1 >> 1) * (int)sVar7 * 0x10000) {
      FUN_ram_000b7022(param_1,param_2,uVar8,param_3);
      param_3 = param_3 - 1;
    }
    FUN_ram_000b7022(param_1,param_2,uVar8,param_3);
  }
  return;
}


/* ---- disassembly ----
ram:000b70e4  addi -0x1c,sp,sp
ram:000b70e8  st.w lp,0x18[sp]
ram:000b70ec  mov r8,r10
ram:000b70ee  mov r10,r11
ram:000b70f0  shl 0x2,r11
ram:000b70f2  subr r11,r10
ram:000b70f4  mov r10,r12
ram:000b70f6  shl 0x6,r12
ram:000b70f8  add r12,r10
ram:000b70fa  shl 0x7,r11
ram:000b70fc  add r11,r10
ram:000b70fe  movea 0x3e8,r0,r11
ram:000b7102  divh r11,r10
ram:000b7104  st.w r24,0x14[sp]
ram:000b7108  mov r8,r11
ram:000b710a  addi 0x1,r10,r24
ram:000b710e  mov r8,r10
ram:000b7110  shr 0xf,r10
ram:000b7112  add 0x1,r10
ram:000b7114  shr 0x1,r10
ram:000b7116  mulh r8,r10
ram:000b7118  mulh r8,r11
ram:000b711a  st.w r29,0x0[sp]
ram:000b711e  shl 0x10,r10
ram:000b7120  add r10,r11
ram:000b7122  mov r8,r10
ram:000b7124  shr 0xf,r10
ram:000b7126  add 0x1,r10
ram:000b7128  shr 0x1,r10
ram:000b712a  mulh r8,r10
ram:000b712c  st.w r27,0x8[sp]
ram:000b7130  mov r8,r27
ram:000b7132  shl 0x10,r10
ram:000b7134  add r10,r11
ram:000b7136  mov r8,r10
ram:000b7138  shr 0x1f,r10
ram:000b713a  add r10,r27
ram:000b713c  sar 0x1,r27
ram:000b713e  add r11,r27
ram:000b7140  st.w r28,0x4[sp]
ram:000b7144  mov r8,r28
ram:000b7146  st.w r26,0xc[sp]
ram:000b714a  mov r6,r26
ram:000b714c  st.w r25,0x10[sp]
ram:000b7150  mov r7,r25
ram:000b7152  mov 0x0,r9
ram:000b7154  jarl 0x000b7022,lp
ram:000b7158  mov 0x1,r29
ram:000b715a  br 0x000b71be
ram:000b715c  LAB_ram_000b715c: mov r29,r10
ram:000b715e  shr 0xf,r10
ram:000b7160  add 0x1,r10
ram:000b7162  shr 0x1,r10
ram:000b7164  mulh r29,r10
ram:000b7166  mov r29,r12
ram:000b7168  mulh r29,r12
ram:000b716a  shl 0x10,r10
ram:000b716c  add r10,r12
ram:000b716e  mov r29,r10
ram:000b7170  shr 0xf,r10
ram:000b7172  add 0x1,r10
ram:000b7174  shr 0x1,r10
ram:000b7176  mulh r29,r10
ram:000b7178  mov r28,r11
ram:000b717a  shl 0x10,r10
ram:000b717c  add r10,r12
ram:000b717e  mov r28,r10
ram:000b7180  shr 0xf,r10
ram:000b7182  add 0x1,r10
ram:000b7184  shr 0x1,r10
ram:000b7186  mulh r28,r10
ram:000b7188  mulh r28,r11
ram:000b718a  shl 0x10,r10
ram:000b718c  add r10,r11
ram:000b718e  mov r28,r10
ram:000b7190  shr 0xf,r10
ram:000b7192  add 0x1,r10
ram:000b7194  shr 0x1,r10
ram:000b7196  mulh r28,r10
ram:000b7198  shl 0x10,r10
ram:000b719a  add r10,r11
ram:000b719c  add r12,r11
ram:000b719e  cmp r27,r11
ram:000b71a0  ble 0x000b71b0
ram:000b71a2  mov r26,r6
ram:000b71a4  mov r25,r7
ram:000b71a6  mov r29,r8
ram:000b71a8  mov r28,r9
ram:000b71aa  jarl 0x000b7022,lp
ram:000b71ae  add -0x1,r28
ram:000b71b0  LAB_ram_000b71b0: mov r26,r6
ram:000b71b2  mov r25,r7
ram:000b71b4  mov r29,r8
ram:000b71b6  mov r28,r9
ram:000b71b8  jarl 0x000b7022,lp
ram:000b71bc  add 0x1,r29
ram:000b71be  LAB_ram_000b71be: cmp r24,r29
ram:000b71c0  ble 0x000b715c
ram:000b71c2  ld.w 0x14[sp],r24
ram:000b71c6  ld.w 0x10[sp],r25
ram:000b71ca  ld.w 0xc[sp],r26
ram:000b71ce  ld.w 0x8[sp],r27
ram:000b71d2  ld.w 0x4[sp],r28
ram:000b71d6  ld.w 0x0[sp],r29
ram:000b71da  ld.w 0x18[sp],lp
ram:000b71de  addi 0x1c,sp,sp
ram:000b71e2  jmp [lp]
*/
