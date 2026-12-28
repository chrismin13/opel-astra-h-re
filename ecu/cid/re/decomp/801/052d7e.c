// CScrollBar_SetPos @ ram:00052d7e  (184 bytes)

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
ram:00052d7e  add -0x10,sp
ram:00052d80  st.w lp,0xc[sp]
ram:00052d84  st.w r27,0x8[sp]
ram:00052d88  st.w r29,0x0[sp]
ram:00052d8c  st.w r28,0x4[sp]
ram:00052d90  mov r6,r28
ram:00052d92  ld.hu 0x50[r28],r16
ram:00052d96  zxh r7
ram:00052d98  mov r7,r29
ram:00052d9a  mov 0x0,r12
ram:00052d9c  cmp r0,r16
ram:00052d9e  be 0x00052da4
ram:00052da0  addi -0x1,r16,r12
ram:00052da4  LAB_ram_00052da4: cmp r0,r12
ram:00052da6  be 0x00052e1a
ram:00052da8  ld.bu 0x4e[r28],r16
ram:00052dac  cmp 0x1,r16
ram:00052dae  bne 0x00052db4
ram:00052db0  mov r7,r29
ram:00052db2  br 0x00052e1c
ram:00052db4  LAB_ram_00052db4: ld.hu 0x38[r28],r11
ram:00052db8  ld.hu 0x42[r28],r27
ram:00052dbc  cmp r11,r27
ram:00052dbe  bh 0x00052dc8
ram:00052dc0  st.h r27,0x38[r28]
ram:00052dc4  mov 0x0,r29
ram:00052dc6  br 0x00052e1c
ram:00052dc8  LAB_ram_00052dc8: ld.bu 0x4c[r28],r10
ram:00052dcc  sub r11,r27
ram:00052dce  cmp r0,r10
ram:00052dd0  be 0x00052de6
ram:00052dd2  cmp 0x1,r16
ram:00052dd4  bnh 0x00052de6
ram:00052dd6  mov 0x0,r10
ram:00052dd8  addi -0x2,r16,r11
ram:00052ddc  cmp r11,r12
ram:00052dde  bc 0x00052de4
ram:00052de0  mov r12,r10
ram:00052de2  sub r11,r10
ram:00052de4  LAB_ram_00052de4: mov r10,r12
ram:00052de6  LAB_ram_00052de6: cmp r29,r12
ram:00052de8  cmovnc r29,r12,r29
ram:00052dec  cmp r0,r12
ram:00052dee  be 0x00052dfc
ram:00052df0  mulu r27,r29,r0
ram:00052df4  divu r12,r29,r0
ram:00052df8  zxh r29
ram:00052dfa  br 0x00052e1c
ram:00052dfc  LAB_ram_00052dfc: movhi 0x108,r0,r6
ram:00052e00  ld.w 0x410[r6],r6
ram:00052e04  mov 0x2,r7
ram:00052e06  jarl 0x0002e1d4,lp
ram:00052e0a  mov 0xc9098,r6
ram:00052e10  jarl 0x0002e230,lp
ram:00052e14  mulh r27,r29
ram:00052e16  zxh r29
ram:00052e18  br 0x00052e1c
ram:00052e1a  LAB_ram_00052e1a: mov 0x0,r29
ram:00052e1c  LAB_ram_00052e1c: st.h r29,0x3a[r28]
ram:00052e20  ld.w 0x8[sp],r27
ram:00052e24  ld.w 0x4[sp],r28
ram:00052e28  ld.w 0x0[sp],r29
ram:00052e2c  ld.w 0xc[sp],lp
ram:00052e30  addi 0x10,sp,sp
ram:00052e34  jmp [lp]
*/
