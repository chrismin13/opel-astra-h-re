// FUN_ram_00082ae0 @ ram:00082ae0  (206 bytes)

void FUN_ram_00082ae0(int param_1)

{
  int iVar1;
  undefined1 uStack_9;
  
  uStack_9 = 0;
  iVar1 = *(int *)(param_1 + 0x544);
  if (iVar1 == 0) {
    if ((*(uint *)(param_1 + 0x70) <= (uint)*(byte *)(param_1 + 0x548)) &&
       (iVar1 = FUN_ram_00070e28(param_1), iVar1 == 0)) {
      *(undefined4 *)(param_1 + 0x544) = 1;
      iVar1 = FUN_ram_0003a638(0x106,&uStack_9,1);
      if (iVar1 == 0) {
        FUN_ram_0002ed1a(0xf,1);
        log_printf("CRange::SetRangeWarningState: CS_PostMessage failed");
      }
    }
  }
  else if (iVar1 == 1) {
    if ((*(byte *)(param_1 + 0x548) + 2 <= *(uint *)(param_1 + 0x70)) ||
       (iVar1 = FUN_ram_00070e28(param_1), iVar1 == 1)) {
      *(undefined4 *)(param_1 + 0x544) = 0;
      iVar1 = FUN_ram_0003a638(0x107,0,0);
      if (iVar1 == 0) {
        FUN_ram_0002ed1a(0xf,1);
        log_printf("CRange::SetRangeWarningState CS_PostMessage failed");
      }
    }
  }
  else if ((iVar1 == 2) &&
          ((*(byte *)(param_1 + 0x548) + 2 <= *(uint *)(param_1 + 0x70) ||
           (iVar1 = FUN_ram_00070e28(param_1), iVar1 == 1)))) {
    *(undefined4 *)(param_1 + 0x544) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00082ae0  add -0xc,sp
ram:00082ae2  st.w lp,0x8[sp]
ram:00082ae6  st.w r29,0x4[sp]
ram:00082aea  mov r6,r29
ram:00082aec  st.b r0,0x3[sp]
ram:00082af0  ld.w 0x544[r29],r10
ram:00082af4  cmp 0x1,r10
ram:00082af6  bc 0x00082b00
ram:00082af8  be 0x00082b42
ram:00082afa  cmp 0x2,r10
ram:00082afc  be 0x00082b84
ram:00082afe  br 0x00082ba2
ram:00082b00  LAB_ram_00082b00: ld.bu 0x548[r29],r17
ram:00082b04  ld.w 0x70[r29],r16
ram:00082b08  cmp r17,r16
ram:00082b0a  bh 0x00082ba2
ram:00082b0c  mov r29,r6
ram:00082b0e  jarl 0x00070e28,lp
ram:00082b12  cmp r0,r10
ram:00082b14  bne 0x00082ba2
ram:00082b16  mov 0x1,r15
ram:00082b18  st.w r15,0x544[r29]
ram:00082b1c  movea 0x106,r0,r6
ram:00082b20  movea 0x3,sp,r7
ram:00082b24  mov 0x1,r8
ram:00082b26  jarl 0x0003a638,lp
ram:00082b2a  cmp r0,r10
ram:00082b2c  bne 0x00082ba2
ram:00082b2e  mov 0xf,r6
ram:00082b30  mov 0x1,r7
ram:00082b32  jarl 0x0002ed1a,lp
ram:00082b36  mov 0xd69ec,r6
ram:00082b3c  jarl 0x0002ed62,lp
ram:00082b40  br 0x00082ba2
ram:00082b42  LAB_ram_00082b42: ld.bu 0x548[r29],r14
ram:00082b46  addi 0x2,r14,r13
ram:00082b4a  ld.w 0x70[r29],r12
ram:00082b4e  cmp r13,r12
ram:00082b50  bnc 0x00082b5c
ram:00082b52  mov r29,r6
ram:00082b54  jarl 0x00070e28,lp
ram:00082b58  cmp 0x1,r10
ram:00082b5a  bne 0x00082ba2
ram:00082b5c  LAB_ram_00082b5c: st.w r0,0x544[r29]
ram:00082b60  movea 0x107,r0,r6
ram:00082b64  mov 0x0,r7
ram:00082b66  mov 0x0,r8
ram:00082b68  jarl 0x0003a638,lp
ram:00082b6c  cmp r0,r10
ram:00082b6e  bne 0x00082ba2
ram:00082b70  mov 0xf,r6
ram:00082b72  mov 0x1,r7
ram:00082b74  jarl 0x0002ed1a,lp
ram:00082b78  mov 0xd6a20,r6
ram:00082b7e  jarl 0x0002ed62,lp
ram:00082b82  br 0x00082ba2
ram:00082b84  LAB_ram_00082b84: ld.bu 0x548[r29],r11
ram:00082b88  addi 0x2,r11,r10
ram:00082b8c  ld.w 0x70[r29],r17
ram:00082b90  cmp r10,r17
ram:00082b92  bnc 0x00082b9e
ram:00082b94  mov r29,r6
ram:00082b96  jarl 0x00070e28,lp
ram:00082b9a  cmp 0x1,r10
ram:00082b9c  bne 0x00082ba2
ram:00082b9e  LAB_ram_00082b9e: st.w r0,0x544[r29]
ram:00082ba2  LAB_ram_00082ba2: ld.w 0x8[sp],lp
ram:00082ba6  ld.w 0x4[sp],r29
ram:00082baa  add 0xc,sp
ram:00082bac  jmp [lp]
*/
