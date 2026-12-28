// CList_Report @ ram:00053674  (250 bytes)

/* message 79 with the kind given: 82 pressed, 92 page shown / full update, A2 cursor moved, C0
   cursor rested; list position and row on the screen, FFF1/FF = left again after a rest message */

void CList_Report(int param_1,char param_2)

{
  int iVar1;
  uint uVar2;
  undefined1 local_14;
  char cStack_13;
  char cStack_12;
  undefined1 uStack_11;
  undefined1 uStack_10;
  char cStack_f;
  char cStack_e;
  
  if (*(int *)(param_1 + 0x78) == 0) {
    *(undefined1 *)(param_1 + 0xde) = 0;
  }
  else {
    local_14 = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
    cStack_13 = param_2;
    iVar1 = CDisplayManager_Get();
    cStack_12 = CPanelMgr_NoOfPanel(iVar1 + 0x15c14,*(undefined4 *)(param_1 + 0x78));
    cStack_12 = cStack_12 << 4;
    uStack_11 = CCtrlPanel_IndexOf(*(undefined4 *)(param_1 + 0x78),param_1);
    if ((*(char *)(param_1 + 0xde) == '\0') || (param_2 != -0x40)) {
      if (*(uint *)(param_1 + 0x6ec) == 0xfffe) {
        cStack_e = -1;
        cStack_f = (char)*(undefined2 *)(param_1 + 0x6f0);
        uStack_10 = (undefined1)((ushort)*(undefined2 *)(param_1 + 0x6f0) >> 8);
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x6ec) & 0xffff;
        cStack_f = (char)uVar2;
        cStack_e = cStack_f - (char)*(undefined2 *)(param_1 + 0x6f0);
        uStack_10 = (undefined1)(uVar2 >> 8);
      }
    }
    else {
      uStack_10 = 0xff;
      *(undefined1 *)(param_1 + 0xde) = 0;
      cStack_f = -0xf;
      cStack_e = -1;
      if (*(int *)(param_1 + 0x6ec) != 0xfffe) {
        cStack_e = (char)*(int *)(param_1 + 0x6ec) - (char)*(undefined2 *)(param_1 + 0x6f0);
      }
    }
    cs_call_subscribers(0x79,&local_14,7);
  }
  return;
}


/* ---- disassembly ----
ram:00053674  addi -0x14,sp,sp
ram:00053678  st.w lp,0x10[sp]
ram:0005367c  st.w r28,0xc[sp]
ram:00053680  st.w r29,0x8[sp]
ram:00053684  mov r6,r29
ram:00053686  ld.w 0x78[r29],r11
ram:0005368a  mov r7,r28
ram:0005368c  zxb r28
ram:0005368e  mov r11,r10
ram:00053690  cmp r0,r10
ram:00053692  be 0x00053758
ram:00053694  ld.bu 0x17c[r11],r17
ram:00053698  st.b r28,0x1[sp]
ram:0005369c  st.b r17,0x0[sp]
ram:000536a0  jarl 0x0004e2ea,lp
ram:000536a4  ld.w 0x78[r29],r7
ram:000536a8  movhi 0x1,r10,r6
ram:000536ac  movea 0x5c14,r6,r6
ram:000536b0  jarl 0x0004d6aa,lp
ram:000536b4  ld.w 0x78[r29],r6
ram:000536b8  shl 0x4,r10
ram:000536ba  st.b r10,0x2[sp]
ram:000536be  mov r29,r7
ram:000536c0  jarl 0x0004cb62,lp
ram:000536c4  ld.bu 0xde[r29],r14
ram:000536c8  st.b r10,0x3[sp]
ram:000536cc  cmp r0,r14
ram:000536ce  be 0x00053706
ram:000536d0  addi -0xc0,r28,r0
ram:000536d4  bne 0x00053706
ram:000536d6  movea 0xff,r0,r12
ram:000536da  st.b r12,0x4[sp]
ram:000536de  st.b r0,0xde[r29]
ram:000536e2  ld.w 0x6ec[r29],r10
ram:000536e6  movea 0xf1,r0,r11
ram:000536ea  st.b r11,0x5[sp]
ram:000536ee  movea 0xff,r0,r11
ram:000536f2  xori 0xfffe,r10,r0
ram:000536f6  be 0x00053746
ram:000536f8  ld.hu 0x6f0[r29],r16
ram:000536fc  zxh r10
ram:000536fe  sub r16,r10
ram:00053700  mov r10,r11
ram:00053702  zxb r11
ram:00053704  br 0x00053746
ram:00053706  LAB_ram_00053706: ld.w 0x6ec[r29],r13
ram:0005370a  xori 0xfffe,r13,r0
ram:0005370e  bne 0x0005372a
ram:00053710  ld.hu 0x6f0[r29],r12
ram:00053714  movea 0xff,r0,r13
ram:00053718  st.b r13,0x6[sp]
ram:0005371c  st.b r12,0x5[sp]
ram:00053720  mov r12,r17
ram:00053722  shr 0x8,r17
ram:00053724  st.b r17,0x4[sp]
ram:00053728  br 0x0005374a
ram:0005372a  LAB_ram_0005372a: ld.hu 0x6f0[r29],r12
ram:0005372e  zxh r13
ram:00053730  mov r13,r14
ram:00053732  mov r14,r10
ram:00053734  sub r12,r10
ram:00053736  st.b r10,0x6[sp]
ram:0005373a  shr 0x8,r14
ram:0005373c  st.b r14,0x4[sp]
ram:00053740  st.b r13,0x5[sp]
ram:00053744  br 0x0005374a
ram:00053746  LAB_ram_00053746: st.b r11,0x6[sp]
ram:0005374a  LAB_ram_0005374a: mov sp,r7
ram:0005374c  movea 0x79,r0,r6
ram:00053750  mov 0x7,r8
ram:00053752  jarl 0x00039aae,lp
ram:00053756  br 0x0005375c
ram:00053758  LAB_ram_00053758: st.b r10,0xde[r29]
ram:0005375c  LAB_ram_0005375c: ld.w 0xc[sp],r28
ram:00053760  ld.w 0x8[sp],r29
ram:00053764  ld.w 0x10[sp],lp
ram:00053768  addi 0x14,sp,sp
ram:0005376c  jmp [lp]
*/
