// FUN_ram_0006ed7e @ ram:0006ed7e  (212 bytes)

undefined4 FUN_ram_0006ed7e(int param_1)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  
  pbVar4 = *(byte **)(param_1 + 8);
  iVar2 = FUN_ram_00023f14(4);
  if ((iVar2 != 0) && (pbVar4 != (byte *)0x0)) {
    bVar3 = *pbVar4 & 0xf;
    uVar1 = (ushort)(1 << (pbVar4[1] & 0xf));
    if (bVar3 == 1) {
      DAT_ram_01029eec = DAT_ram_01029eec | uVar1;
    }
    else if (bVar3 == 7) {
      DAT_ram_01029eea = DAT_ram_01029eea | uVar1;
    }
    else if (bVar3 == 8) {
      DAT_ram_01029ee8 = DAT_ram_01029ee8 | uVar1;
    }
    else {
      FUN_ram_0002ea64(DAT_ram_01029edc,2);
      log_printf("Unknown src address %x",*pbVar4);
    }
    FUN_ram_0003a3a2(0x32,pbVar4,8);
  }
  return 0;
}


/* ---- disassembly ----
ram:0006ed7e  add -0x8,sp
ram:0006ed80  st.w lp,0x4[sp]
ram:0006ed84  st.w r29,0x0[sp]
ram:0006ed88  mov r6,r10
ram:0006ed8a  ld.w 0x8[r10],r29
ram:0006ed8e  mov 0x4,r6
ram:0006ed90  jarl 0x00023f14,lp
ram:0006ed94  mov r10,r11
ram:0006ed96  cmp r0,r11
ram:0006ed98  bne 0x0006ed9e
ram:0006ed9a  mov 0x0,r11
ram:0006ed9c  br 0x0006ee44
ram:0006ed9e  LAB_ram_0006ed9e: cmp r0,r29
ram:0006eda0  be 0x0006ee42
ram:0006eda2  ld.bu 0x0[r29],r17
ram:0006eda6  andi 0xf,r17,r16
ram:0006edaa  mov r16,r15
ram:0006edac  zxb r15
ram:0006edae  addi 0x1,r29,r14
ram:0006edb2  ld.bu 0x0[r14],r13
ram:0006edb6  andi 0xf,r13,r12
ram:0006edba  mov 0x1,r10
ram:0006edbc  mov r10,r11
ram:0006edbe  shl r12,r11
ram:0006edc2  mov r11,r17
ram:0006edc4  zxh r17
ram:0006edc6  mov r17,r10
ram:0006edc8  mov r15,r11
ram:0006edca  cmp 0x1,r11
ram:0006edcc  be 0x0006edd8
ram:0006edce  cmp 0x7,r11
ram:0006edd0  be 0x0006ee04
ram:0006edd2  cmp 0x8,r11
ram:0006edd4  be 0x0006edee
ram:0006edd6  br 0x0006ee18
ram:0006edd8  LAB_ram_0006edd8: mov r10,r16
ram:0006edda  mov r16,r15
ram:0006eddc  mov 0x1029eec,r10
ram:0006ede2  ld.hu 0x0[r10],r14
ram:0006ede6  or r15,r14
ram:0006ede8  st.h r14,0x0[r10]
ram:0006edec  br 0x0006ee36
ram:0006edee  LAB_ram_0006edee: mov r10,r13
ram:0006edf0  mov r13,r12
ram:0006edf2  mov 0x1029ee8,r10
ram:0006edf8  ld.hu 0x0[r10],r11
ram:0006edfc  or r12,r11
ram:0006edfe  st.h r11,0x0[r10]
ram:0006ee02  br 0x0006ee36
ram:0006ee04  LAB_ram_0006ee04: mov r10,r17
ram:0006ee06  mov 0x1029eea,r10
ram:0006ee0c  ld.hu 0x0[r10],r16
ram:0006ee10  or r17,r16
ram:0006ee12  st.h r16,0x0[r10]
ram:0006ee16  br 0x0006ee36
ram:0006ee18  LAB_ram_0006ee18: movhi 0x103,r0,r6
ram:0006ee1c  ld.w -0x6124[r6],r6
ram:0006ee20  mov 0x2,r7
ram:0006ee22  jarl 0x0002ea64,lp
ram:0006ee26  ld.bu 0x0[r29],r15
ram:0006ee2a  mov r15,r7
ram:0006ee2c  mov 0xd3f8a,r6
ram:0006ee32  jarl 0x0002eac0,lp
ram:0006ee36  LAB_ram_0006ee36: mov r29,r7
ram:0006ee38  movea 0x32,r0,r6
ram:0006ee3c  mov 0x8,r8
ram:0006ee3e  jarl 0x0003a3a2,lp
ram:0006ee42  LAB_ram_0006ee42: mov 0x0,r11
ram:0006ee44  LAB_ram_0006ee44: mov r11,r10
ram:0006ee46  ld.w 0x4[sp],lp
ram:0006ee4a  ld.w 0x0[sp],r29
ram:0006ee4e  add 0x8,sp
ram:0006ee50  jmp [lp]
*/
