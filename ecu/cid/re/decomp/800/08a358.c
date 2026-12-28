// CWodTextItem_AppendAlign @ ram:0008a358  (154 bytes)

/* Appends an ESC sequence: alignment 0, 1 or 2 */

void CWodTextItem_AppendAlign(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0xc;
  if (4 < (int)(0x80 - (uint)*(byte *)(param_1 + 5))) {
    if (param_2 == 0) {
      memcpy(iVar1,&PTR_DAT_ram_005b001b_ram_000d429c,8);
      *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x04';
    }
    else if (param_2 == 1) {
      memcpy(iVar1,&PTR_DAT_ram_005b001b_ram_000d428c,8);
      *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x04';
    }
    else if (param_2 == 2) {
      memcpy(iVar1,&PTR_DAT_ram_005b001b_ram_000d4294,8);
      *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x04';
    }
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008a358  add -0x8,sp
ram:0008a35a  st.w lp,0x4[sp]
ram:0008a35e  st.w r29,0x0[sp]
ram:0008a362  mov r6,r29
ram:0008a364  ld.bu 0x5[r29],r15
ram:0008a368  mov r15,r16
ram:0008a36a  shl 0x1,r16
ram:0008a36c  mov r16,r17
ram:0008a36e  movea 0xc,r29,r14
ram:0008a372  mov r17,r10
ram:0008a374  add r14,r10
ram:0008a376  ld.bu 0x5[r29],r13
ram:0008a37a  movea 0x80,r0,r11
ram:0008a37e  mov r11,r12
ram:0008a380  sub r13,r12
ram:0008a382  cmp 0x4,r12
ram:0008a384  ble 0x0008a3e6
ram:0008a386  mov r7,r11
ram:0008a388  cmp 0x1,r11
ram:0008a38a  bc 0x0008a394
ram:0008a38c  be 0x0008a3ae
ram:0008a38e  cmp 0x2,r11
ram:0008a390  be 0x0008a3c8
ram:0008a392  br 0x0008a3e0
ram:0008a394  LAB_ram_0008a394: mov r10,r6
ram:0008a396  mov 0xd429c,r7
ram:0008a39c  mov 0x8,r8
ram:0008a39e  jarl 0x000a9e48,lp
ram:0008a3a2  ld.bu 0x5[r29],r10
ram:0008a3a6  add 0x4,r10
ram:0008a3a8  st.b r10,0x5[r29]
ram:0008a3ac  br 0x0008a3e0
ram:0008a3ae  LAB_ram_0008a3ae: mov r10,r6
ram:0008a3b0  mov 0xd428c,r7
ram:0008a3b6  mov 0x8,r8
ram:0008a3b8  jarl 0x000a9e48,lp
ram:0008a3bc  ld.bu 0x5[r29],r17
ram:0008a3c0  add 0x4,r17
ram:0008a3c2  st.b r17,0x5[r29]
ram:0008a3c6  br 0x0008a3e0
ram:0008a3c8  LAB_ram_0008a3c8: mov r10,r6
ram:0008a3ca  mov 0xd4294,r7
ram:0008a3d0  mov 0x8,r8
ram:0008a3d2  jarl 0x000a9e48,lp
ram:0008a3d6  ld.bu 0x5[r29],r16
ram:0008a3da  add 0x4,r16
ram:0008a3dc  st.b r16,0x5[r29]
ram:0008a3e0  LAB_ram_0008a3e0: mov 0x1,r15
ram:0008a3e2  st.b r15,0x8[r29]
ram:0008a3e6  LAB_ram_0008a3e6: ld.w 0x4[sp],lp
ram:0008a3ea  ld.w 0x0[sp],r29
ram:0008a3ee  add 0x8,sp
ram:0008a3f0  jmp [lp]
*/
