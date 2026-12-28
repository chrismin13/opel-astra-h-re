// CGraphicalScale_OnKey @ ram:0005b732  (298 bytes)

/* handles a key code */

undefined1 CGraphicalScale_OnKey(int param_1,byte param_2,char param_3)

{
  undefined4 uVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  
  uVar2 = 0;
  iVar3 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xd4))
                    (*(short *)(*(int *)(param_1 + 0x2c) + 0xd0) + param_1);
  if (iVar3 == 9) {
    iVar3 = cfg_f4_bit2();
    uVar2 = CScale_KeyToStep(param_1 + 0x7c,param_2,(int)param_3,iVar3 == 0,0);
  }
  else {
    iVar3 = (**(code **)(*(int *)(param_1 + 0x2c) + 0xd4))
                      (*(short *)(*(int *)(param_1 + 0x2c) + 0xd0) + param_1);
    if (iVar3 == 8) {
      uVar1 = cfg_f4_bit3();
      uVar2 = CScale_KeyToStep(param_1 + 0x7c,param_2,(int)param_3,uVar1,uVar1);
    }
  }
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x124))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x120) + param_1);
  if (param_2 < 6) {
    if ((*(char *)(param_1 + 0x68) != '\0') && (*(int *)(param_1 + 0x78) != 0)) {
      uVar1 = 0xa3;
      uVar2 = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
LAB_ram_0005b80e:
      CScale_SendDisplayResponse(param_1 + 0x7c,*(undefined1 *)(param_1 + 0x73),uVar1,uVar2);
    }
  }
  else {
    if (param_2 != 6) goto LAB_ram_0005b81c;
    if (*(int *)(param_1 + 0x78) != 0) {
      uVar1 = 0x83;
      uVar2 = *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c);
      goto LAB_ram_0005b80e;
    }
  }
  uVar2 = 1;
LAB_ram_0005b81c:
  CWnd_Invalidate(param_1);
  piVar4 = (int *)CDisplayManager_Get();
  (**(code **)(*piVar4 + 0x44))((int)*(short *)(*piVar4 + 0x40) + (int)piVar4);
  return uVar2;
}


/* ---- disassembly ----
ram:0005b732  addi -0x18,sp,sp
ram:0005b736  st.w lp,0x14[sp]
ram:0005b73a  st.w r26,0x10[sp]
ram:0005b73e  st.w r27,0xc[sp]
ram:0005b742  st.w r28,0x8[sp]
ram:0005b746  st.w r29,0x4[sp]
ram:0005b74a  mov r6,r29
ram:0005b74c  ld.w 0x2c[r29],r11
ram:0005b750  mov r7,r28
ram:0005b752  zxb r28
ram:0005b754  mov r8,r26
ram:0005b756  ld.h 0xd0[r11],r16
ram:0005b75a  sxb r26
ram:0005b75c  mov 0x0,r27
ram:0005b75e  ld.w 0xd4[r11],r15
ram:0005b762  mov r16,r6
ram:0005b764  add r29,r6
ram:0005b766  mov 0x5b76e,lp
ram:0005b76c  jmp [r15]
ram:0005b76e  cmp 0x9,r10
ram:0005b770  bne 0x0005b790
ram:0005b772  jarl 0x000394cc,lp
ram:0005b776  movea 0x7c,r29,r6
ram:0005b77a  mov r28,r7
ram:0005b77c  mov r26,r8
ram:0005b77e  cmp r0,r10
ram:0005b780  setfe r9
ram:0005b784  st.w r0,0x0[sp]
ram:0005b788  jarl 0x0005b6b8,lp
ram:0005b78c  mov r10,r27
ram:0005b78e  br 0x0005b7c4
ram:0005b790  LAB_ram_0005b790: ld.w 0x2c[r29],r10
ram:0005b794  ld.h 0xd0[r10],r17
ram:0005b798  ld.w 0xd4[r10],r16
ram:0005b79c  mov 0x5b7a8,lp
ram:0005b7a2  mov r17,r6
ram:0005b7a4  add r29,r6
ram:0005b7a6  jmp [r16]
ram:0005b7a8  cmp 0x8,r10
ram:0005b7aa  bne 0x0005b7c4
ram:0005b7ac  jarl 0x000394e6,lp
ram:0005b7b0  movea 0x7c,r29,r6
ram:0005b7b4  mov r28,r7
ram:0005b7b6  mov r26,r8
ram:0005b7b8  mov r10,r9
ram:0005b7ba  st.w r10,0x0[sp]
ram:0005b7be  jarl 0x0005b6b8,lp
ram:0005b7c2  mov r10,r27
ram:0005b7c4  LAB_ram_0005b7c4: ld.w 0x2c[r29],r11
ram:0005b7c8  ld.h 0x120[r11],r10
ram:0005b7cc  ld.w 0x124[r11],r17
ram:0005b7d0  mov 0x5b7dc,lp
ram:0005b7d6  mov r10,r6
ram:0005b7d8  add r29,r6
ram:0005b7da  jmp [r17]
ram:0005b7dc  cmp 0x6,r28
ram:0005b7de  bc 0x0005b7e4
ram:0005b7e0  be 0x0005b7fe
ram:0005b7e2  br 0x0005b81c
ram:0005b7e4  LAB_ram_0005b7e4: ld.bu 0x68[r29],r16
ram:0005b7e8  cmp r0,r16
ram:0005b7ea  be 0x0005b81a
ram:0005b7ec  ld.w 0x78[r29],r10
ram:0005b7f0  cmp r0,r10
ram:0005b7f2  be 0x0005b81a
ram:0005b7f4  movea 0xa3,r0,r8
ram:0005b7f8  ld.bu 0x17c[r10],r9
ram:0005b7fc  br 0x0005b80e
ram:0005b7fe  LAB_ram_0005b7fe: ld.w 0x78[r29],r10
ram:0005b802  cmp r0,r10
ram:0005b804  be 0x0005b81a
ram:0005b806  movea 0x83,r0,r8
ram:0005b80a  ld.bu 0x17c[r10],r9
ram:0005b80e  LAB_ram_0005b80e: ld.bu 0x73[r29],r7
ram:0005b812  movea 0x7c,r29,r6
ram:0005b816  jarl 0x0005a8b6,lp
ram:0005b81a  LAB_ram_0005b81a: mov 0x1,r27
ram:0005b81c  LAB_ram_0005b81c: mov r29,r6
ram:0005b81e  jarl 0x00066e68,lp
ram:0005b822  jarl 0x0004e1e0,lp
ram:0005b826  ld.w 0x0[r10],r11
ram:0005b82a  ld.h 0x40[r11],r13
ram:0005b82e  ld.w 0x44[r11],r12
ram:0005b832  mov 0x5b83e,lp
ram:0005b838  mov r13,r6
ram:0005b83a  add r10,r6
ram:0005b83c  jmp [r12]
ram:0005b83e  mov r27,r10
ram:0005b840  zxb r10
ram:0005b842  ld.w 0x10[sp],r26
ram:0005b846  ld.w 0xc[sp],r27
ram:0005b84a  ld.w 0x8[sp],r28
ram:0005b84e  ld.w 0x4[sp],r29
ram:0005b852  ld.w 0x14[sp],lp
ram:0005b856  addi 0x18,sp,sp
ram:0005b85a  jmp [lp]
*/
