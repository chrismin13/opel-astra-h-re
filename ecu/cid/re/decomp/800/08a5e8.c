// CWodTitleItem_AppendAlign @ ram:0008a5e8  (154 bytes)

/* Appends an alignment sequence */

void CWodTitleItem_AppendAlign(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0x10;
  if (4 < (int)(0xff - (uint)*(byte *)(param_1 + 5))) {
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
ram:0008a5e8  add -0x8,sp
ram:0008a5ea  st.w lp,0x4[sp]
ram:0008a5ee  st.w r29,0x0[sp]
ram:0008a5f2  mov r6,r29
ram:0008a5f4  ld.bu 0x5[r29],r15
ram:0008a5f8  mov r15,r16
ram:0008a5fa  shl 0x1,r16
ram:0008a5fc  mov r16,r17
ram:0008a5fe  movea 0x10,r29,r14
ram:0008a602  mov r17,r10
ram:0008a604  add r14,r10
ram:0008a606  ld.bu 0x5[r29],r13
ram:0008a60a  movea 0xff,r0,r11
ram:0008a60e  mov r11,r12
ram:0008a610  sub r13,r12
ram:0008a612  cmp 0x4,r12
ram:0008a614  ble 0x0008a676
ram:0008a616  mov r7,r11
ram:0008a618  cmp 0x1,r11
ram:0008a61a  bc 0x0008a624
ram:0008a61c  be 0x0008a63e
ram:0008a61e  cmp 0x2,r11
ram:0008a620  be 0x0008a658
ram:0008a622  br 0x0008a670
ram:0008a624  LAB_ram_0008a624: mov r10,r6
ram:0008a626  mov 0xd429c,r7
ram:0008a62c  mov 0x8,r8
ram:0008a62e  jarl 0x000a9e48,lp
ram:0008a632  ld.bu 0x5[r29],r10
ram:0008a636  add 0x4,r10
ram:0008a638  st.b r10,0x5[r29]
ram:0008a63c  br 0x0008a670
ram:0008a63e  LAB_ram_0008a63e: mov r10,r6
ram:0008a640  mov 0xd428c,r7
ram:0008a646  mov 0x8,r8
ram:0008a648  jarl 0x000a9e48,lp
ram:0008a64c  ld.bu 0x5[r29],r17
ram:0008a650  add 0x4,r17
ram:0008a652  st.b r17,0x5[r29]
ram:0008a656  br 0x0008a670
ram:0008a658  LAB_ram_0008a658: mov r10,r6
ram:0008a65a  mov 0xd4294,r7
ram:0008a660  mov 0x8,r8
ram:0008a662  jarl 0x000a9e48,lp
ram:0008a666  ld.bu 0x5[r29],r16
ram:0008a66a  add 0x4,r16
ram:0008a66c  st.b r16,0x5[r29]
ram:0008a670  LAB_ram_0008a670: mov 0x1,r15
ram:0008a672  st.b r15,0x8[r29]
ram:0008a676  LAB_ram_0008a676: ld.w 0x4[sp],lp
ram:0008a67a  ld.w 0x0[sp],r29
ram:0008a67e  add 0x8,sp
ram:0008a680  jmp [lp]
*/
