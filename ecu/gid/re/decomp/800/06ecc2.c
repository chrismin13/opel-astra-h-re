// FUN_ram_0006ecc2 @ ram:0006ecc2  (212 bytes)

undefined4 FUN_ram_0006ecc2(int param_1)

{
  ushort uVar1;
  int iVar2;
  byte bVar3;
  byte *pbVar4;
  
  pbVar4 = *(byte **)(param_1 + 8);
  iVar2 = FUN_ram_00023edc(4);
  if ((iVar2 != 0) && (pbVar4 != (byte *)0x0)) {
    bVar3 = *pbVar4 & 0xf;
    uVar1 = (ushort)(1 << (pbVar4[1] & 0xf));
    if (bVar3 == 1) {
      DAT_ram_01029dc0 = DAT_ram_01029dc0 | uVar1;
    }
    else if (bVar3 == 7) {
      DAT_ram_01029dbe = DAT_ram_01029dbe | uVar1;
    }
    else if (bVar3 == 8) {
      DAT_ram_01029dbc = DAT_ram_01029dbc | uVar1;
    }
    else {
      FUN_ram_0002ed06(DAT_ram_01029db0,2);
      log_printf("Unknown src address %x",*pbVar4);
    }
    FUN_ram_0003a638(0x32,pbVar4,8);
  }
  return 0;
}


/* ---- disassembly ----
ram:0006ecc2  add -0x8,sp
ram:0006ecc4  st.w lp,0x4[sp]
ram:0006ecc8  st.w r29,0x0[sp]
ram:0006eccc  mov r6,r10
ram:0006ecce  ld.w 0x8[r10],r29
ram:0006ecd2  mov 0x4,r6
ram:0006ecd4  jarl 0x00023edc,lp
ram:0006ecd8  mov r10,r11
ram:0006ecda  cmp r0,r11
ram:0006ecdc  bne 0x0006ece2
ram:0006ecde  mov 0x0,r11
ram:0006ece0  br 0x0006ed88
ram:0006ece2  LAB_ram_0006ece2: cmp r0,r29
ram:0006ece4  be 0x0006ed86
ram:0006ece6  ld.bu 0x0[r29],r17
ram:0006ecea  andi 0xf,r17,r16
ram:0006ecee  mov r16,r15
ram:0006ecf0  zxb r15
ram:0006ecf2  addi 0x1,r29,r14
ram:0006ecf6  ld.bu 0x0[r14],r13
ram:0006ecfa  andi 0xf,r13,r12
ram:0006ecfe  mov 0x1,r10
ram:0006ed00  mov r10,r11
ram:0006ed02  shl r12,r11
ram:0006ed06  mov r11,r17
ram:0006ed08  zxh r17
ram:0006ed0a  mov r17,r10
ram:0006ed0c  mov r15,r11
ram:0006ed0e  cmp 0x1,r11
ram:0006ed10  be 0x0006ed1c
ram:0006ed12  cmp 0x7,r11
ram:0006ed14  be 0x0006ed48
ram:0006ed16  cmp 0x8,r11
ram:0006ed18  be 0x0006ed32
ram:0006ed1a  br 0x0006ed5c
ram:0006ed1c  LAB_ram_0006ed1c: mov r10,r16
ram:0006ed1e  mov r16,r15
ram:0006ed20  mov 0x1029dc0,r10
ram:0006ed26  ld.hu 0x0[r10],r14
ram:0006ed2a  or r15,r14
ram:0006ed2c  st.h r14,0x0[r10]
ram:0006ed30  br 0x0006ed7a
ram:0006ed32  LAB_ram_0006ed32: mov r10,r13
ram:0006ed34  mov r13,r12
ram:0006ed36  mov 0x1029dbc,r10
ram:0006ed3c  ld.hu 0x0[r10],r11
ram:0006ed40  or r12,r11
ram:0006ed42  st.h r11,0x0[r10]
ram:0006ed46  br 0x0006ed7a
ram:0006ed48  LAB_ram_0006ed48: mov r10,r17
ram:0006ed4a  mov 0x1029dbe,r10
ram:0006ed50  ld.hu 0x0[r10],r16
ram:0006ed54  or r17,r16
ram:0006ed56  st.h r16,0x0[r10]
ram:0006ed5a  br 0x0006ed7a
ram:0006ed5c  LAB_ram_0006ed5c: movhi 0x103,r0,r6
ram:0006ed60  ld.w -0x6250[r6],r6
ram:0006ed64  mov 0x2,r7
ram:0006ed66  jarl 0x0002ed06,lp
ram:0006ed6a  ld.bu 0x0[r29],r15
ram:0006ed6e  mov r15,r7
ram:0006ed70  mov 0xd2e82,r6
ram:0006ed76  jarl 0x0002ed62,lp
ram:0006ed7a  LAB_ram_0006ed7a: mov r29,r7
ram:0006ed7c  movea 0x32,r0,r6
ram:0006ed80  mov 0x8,r8
ram:0006ed82  jarl 0x0003a638,lp
ram:0006ed86  LAB_ram_0006ed86: mov 0x0,r11
ram:0006ed88  LAB_ram_0006ed88: mov r11,r10
ram:0006ed8a  ld.w 0x4[sp],lp
ram:0006ed8e  ld.w 0x0[sp],r29
ram:0006ed92  add 0x8,sp
ram:0006ed94  jmp [lp]
*/
