// CWodTextItem_AppendAlign @ ram:0008ae06  (154 bytes)

/* Appends an ESC sequence: alignment 0, 1 or 2 */

void CWodTextItem_AppendAlign(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0xc;
  if (4 < (int)(0x80 - (uint)*(byte *)(param_1 + 5))) {
    if (param_2 == 0) {
      memcpy(iVar1,&PTR_DAT_ram_005b001b_ram_000d542c,8);
      *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x04';
    }
    else if (param_2 == 1) {
      memcpy(iVar1,&PTR_DAT_ram_005b001b_ram_000d541c,8);
      *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x04';
    }
    else if (param_2 == 2) {
      memcpy(iVar1,&PTR_DAT_ram_005b001b_ram_000d5424,8);
      *(char *)(param_1 + 5) = *(char *)(param_1 + 5) + '\x04';
    }
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008ae06  add -0x8,sp
ram:0008ae08  st.w lp,0x4[sp]
ram:0008ae0c  st.w r29,0x0[sp]
ram:0008ae10  mov r6,r29
ram:0008ae12  ld.bu 0x5[r29],r15
ram:0008ae16  mov r15,r16
ram:0008ae18  shl 0x1,r16
ram:0008ae1a  mov r16,r17
ram:0008ae1c  movea 0xc,r29,r14
ram:0008ae20  mov r17,r10
ram:0008ae22  add r14,r10
ram:0008ae24  ld.bu 0x5[r29],r13
ram:0008ae28  movea 0x80,r0,r11
ram:0008ae2c  mov r11,r12
ram:0008ae2e  sub r13,r12
ram:0008ae30  cmp 0x4,r12
ram:0008ae32  ble 0x0008ae94
ram:0008ae34  mov r7,r11
ram:0008ae36  cmp 0x1,r11
ram:0008ae38  bc 0x0008ae42
ram:0008ae3a  be 0x0008ae5c
ram:0008ae3c  cmp 0x2,r11
ram:0008ae3e  be 0x0008ae76
ram:0008ae40  br 0x0008ae8e
ram:0008ae42  LAB_ram_0008ae42: mov r10,r6
ram:0008ae44  mov 0xd542c,r7
ram:0008ae4a  mov 0x8,r8
ram:0008ae4c  jarl 0x000aacf8,lp
ram:0008ae50  ld.bu 0x5[r29],r10
ram:0008ae54  add 0x4,r10
ram:0008ae56  st.b r10,0x5[r29]
ram:0008ae5a  br 0x0008ae8e
ram:0008ae5c  LAB_ram_0008ae5c: mov r10,r6
ram:0008ae5e  mov 0xd541c,r7
ram:0008ae64  mov 0x8,r8
ram:0008ae66  jarl 0x000aacf8,lp
ram:0008ae6a  ld.bu 0x5[r29],r17
ram:0008ae6e  add 0x4,r17
ram:0008ae70  st.b r17,0x5[r29]
ram:0008ae74  br 0x0008ae8e
ram:0008ae76  LAB_ram_0008ae76: mov r10,r6
ram:0008ae78  mov 0xd5424,r7
ram:0008ae7e  mov 0x8,r8
ram:0008ae80  jarl 0x000aacf8,lp
ram:0008ae84  ld.bu 0x5[r29],r16
ram:0008ae88  add 0x4,r16
ram:0008ae8a  st.b r16,0x5[r29]
ram:0008ae8e  LAB_ram_0008ae8e: mov 0x1,r15
ram:0008ae90  st.b r15,0x8[r29]
ram:0008ae94  LAB_ram_0008ae94: ld.w 0x4[sp],lp
ram:0008ae98  ld.w 0x0[sp],r29
ram:0008ae9c  add 0x8,sp
ram:0008ae9e  jmp [lp]
*/
