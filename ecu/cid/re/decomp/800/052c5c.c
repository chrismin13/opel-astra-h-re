// CScrollBar_SetPos @ ram:00052c5c  (184 bytes)

/* offset = position x (length - bar) / last position */

void CScrollBar_SetPos(int param_1,uint param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  param_2 = param_2 & 0xffff;
  uVar3 = 0;
  if (*(ushort *)(param_1 + 0x50) != 0) {
    uVar3 = *(ushort *)(param_1 + 0x50) - 1;
  }
  if (uVar3 == 0) {
    param_2 = 0;
  }
  else {
    uVar4 = (uint)*(byte *)(param_1 + 0x4e);
    if (uVar4 != 1) {
      uVar1 = *(ushort *)(param_1 + 0x42);
      if ((uint)*(ushort *)(param_1 + 0x38) < (uint)uVar1) {
        iVar5 = (uint)uVar1 - (uint)*(ushort *)(param_1 + 0x38);
        uVar2 = uVar3;
        if ((*(char *)(param_1 + 0x4c) != '\0') && (1 < uVar4)) {
          uVar2 = 0;
          if (uVar4 - 2 <= uVar3) {
            uVar2 = uVar3 - (uVar4 - 2);
          }
        }
        iVar6 = param_2 * (param_2 <= uVar2) + uVar2 * (param_2 > uVar2);
        if (uVar2 == 0) {
          log_begin_module(DAT_ram_01080410,2);
          log_printf("Warning lastPos = 0 \r\n");
          param_2 = (int)(short)iVar6 * (int)(short)iVar5 & 0xffff;
        }
        else {
          param_2 = (uint)(iVar6 * iVar5) / uVar2 & 0xffff;
        }
      }
      else {
        *(ushort *)(param_1 + 0x38) = uVar1;
        param_2 = 0;
      }
    }
  }
  *(short *)(param_1 + 0x3a) = (short)param_2;
  return;
}


/* ---- disassembly ----
ram:00052c5c  add -0x10,sp
ram:00052c5e  st.w lp,0xc[sp]
ram:00052c62  st.w r27,0x8[sp]
ram:00052c66  st.w r29,0x0[sp]
ram:00052c6a  st.w r28,0x4[sp]
ram:00052c6e  mov r6,r28
ram:00052c70  ld.hu 0x50[r28],r16
ram:00052c74  zxh r7
ram:00052c76  mov r7,r29
ram:00052c78  mov 0x0,r12
ram:00052c7a  cmp r0,r16
ram:00052c7c  be 0x00052c82
ram:00052c7e  addi -0x1,r16,r12
ram:00052c82  LAB_ram_00052c82: cmp r0,r12
ram:00052c84  be 0x00052cf8
ram:00052c86  ld.bu 0x4e[r28],r16
ram:00052c8a  cmp 0x1,r16
ram:00052c8c  bne 0x00052c92
ram:00052c8e  mov r7,r29
ram:00052c90  br 0x00052cfa
ram:00052c92  LAB_ram_00052c92: ld.hu 0x38[r28],r11
ram:00052c96  ld.hu 0x42[r28],r27
ram:00052c9a  cmp r11,r27
ram:00052c9c  bh 0x00052ca6
ram:00052c9e  st.h r27,0x38[r28]
ram:00052ca2  mov 0x0,r29
ram:00052ca4  br 0x00052cfa
ram:00052ca6  LAB_ram_00052ca6: ld.bu 0x4c[r28],r10
ram:00052caa  sub r11,r27
ram:00052cac  cmp r0,r10
ram:00052cae  be 0x00052cc4
ram:00052cb0  cmp 0x1,r16
ram:00052cb2  bnh 0x00052cc4
ram:00052cb4  mov 0x0,r10
ram:00052cb6  addi -0x2,r16,r11
ram:00052cba  cmp r11,r12
ram:00052cbc  bc 0x00052cc2
ram:00052cbe  mov r12,r10
ram:00052cc0  sub r11,r10
ram:00052cc2  LAB_ram_00052cc2: mov r10,r12
ram:00052cc4  LAB_ram_00052cc4: cmp r29,r12
ram:00052cc6  cmovnc r29,r12,r29
ram:00052cca  cmp r0,r12
ram:00052ccc  be 0x00052cda
ram:00052cce  mulu r27,r29,r0
ram:00052cd2  divu r12,r29,r0
ram:00052cd6  zxh r29
ram:00052cd8  br 0x00052cfa
ram:00052cda  LAB_ram_00052cda: movhi 0x108,r0,r6
ram:00052cde  ld.w 0x410[r6],r6
ram:00052ce2  mov 0x2,r7
ram:00052ce4  jarl 0x0002e1c2,lp
ram:00052ce8  mov 0xc815c,r6
ram:00052cee  jarl 0x0002e21e,lp
ram:00052cf2  mulh r27,r29
ram:00052cf4  zxh r29
ram:00052cf6  br 0x00052cfa
ram:00052cf8  LAB_ram_00052cf8: mov 0x0,r29
ram:00052cfa  LAB_ram_00052cfa: st.h r29,0x3a[r28]
ram:00052cfe  ld.w 0x8[sp],r27
ram:00052d02  ld.w 0x4[sp],r28
ram:00052d06  ld.w 0x0[sp],r29
ram:00052d0a  ld.w 0xc[sp],lp
ram:00052d0e  addi 0x10,sp,sp
ram:00052d12  jmp [lp]
*/
