// CScrollBar_SetTotal @ ram:00052d14  (172 bytes)

/* bar length = track/entries, at least the height of the bar picture or 4 px */

void CScrollBar_SetTotal(int param_1,uint param_2)

{
  bool bVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  uint uVar5;
  
  uVar5 = 1;
  if ((param_2 & 0xffff) != 0) {
    uVar5 = param_2 & 0xffff;
  }
  *(short *)(param_1 + 0x50) = (short)uVar5;
  if (uVar5 != 0) {
    if (*(char *)(param_1 + 0x4c) == '\0') {
      sVar3 = (short)(*(ushort *)(param_1 + 0x42) / uVar5);
      *(short *)(param_1 + 0x38) = sVar3;
      if ((uint)(*(ushort *)(param_1 + 0x50) >> 1) <
          (uint)*(ushort *)(param_1 + 0x42) % (uint)*(ushort *)(param_1 + 0x50)) {
        *(short *)(param_1 + 0x38) = sVar3 + 1;
      }
      if (*(int *)(param_1 + 0x48) == 0) {
        if (3 < *(ushort *)(param_1 + 0x38)) {
          return;
        }
        uVar4 = 4;
      }
      else {
        uVar4 = *(ushort *)(*(int *)(param_1 + 0x48) + 6);
        if (uVar4 <= *(ushort *)(param_1 + 0x38)) {
          return;
        }
      }
      goto LAB_ram_00052dba;
    }
    if (*(byte *)(param_1 + 0x4e) <= uVar5) {
      uVar5 = (uint)*(ushort *)(param_1 + 0x42) / ((uVar5 - *(byte *)(param_1 + 0x4e)) + 2);
      uVar2 = (ushort)uVar5;
      *(ushort *)(param_1 + 0x38) = uVar2;
      if (*(int *)(param_1 + 0x48) == 0) {
        uVar4 = 4;
        if (3 < uVar5) {
          uVar4 = uVar2;
        }
      }
      else {
        uVar4 = *(ushort *)(*(int *)(param_1 + 0x48) + 6);
        bVar1 = uVar5 <= uVar4;
        uVar4 = uVar4 * bVar1 + uVar2 * !bVar1;
      }
      goto LAB_ram_00052dba;
    }
  }
  uVar4 = *(ushort *)(param_1 + 0x42);
LAB_ram_00052dba:
  *(ushort *)(param_1 + 0x38) = uVar4;
  return;
}


/* ---- disassembly ----
ram:00052d14  zxh r7
ram:00052d16  mov 0x1,r16
ram:00052d18  cmp r0,r7
ram:00052d1a  be 0x00052d20
ram:00052d1c  mov r7,r16
ram:00052d1e  zxh r16
ram:00052d20  LAB_ram_00052d20: st.h r16,0x50[r6]
ram:00052d24  andi 0xffff,r16,r11
ram:00052d28  cmp r0,r11
ram:00052d2a  be 0x00052db6
ram:00052d2c  ld.bu 0x4c[r6],r14
ram:00052d30  cmp r0,r14
ram:00052d32  be 0x00052d74
ram:00052d34  ld.bu 0x4e[r6],r10
ram:00052d38  cmp r11,r10
ram:00052d3a  bh 0x00052db6
ram:00052d3c  ld.hu 0x42[r6],r14
ram:00052d40  sub r10,r11
ram:00052d42  addi 0x2,r11,r16
ram:00052d46  ld.w 0x48[r6],r10
ram:00052d4a  divu r16,r14,r0
ram:00052d4e  st.h r14,0x38[r6]
ram:00052d52  andi 0xffff,r14,r12
ram:00052d56  cmp r0,r10
ram:00052d58  be 0x00052d68
ram:00052d5a  ld.hu 0x6[r10],r13
ram:00052d5e  cmp r13,r12
ram:00052d60  cmovle r13,r12,r10
ram:00052d64  zxh r10
ram:00052d66  br 0x00052dba
ram:00052d68  LAB_ram_00052d68: mov 0x4,r10
ram:00052d6a  cmp 0x4,r12
ram:00052d6c  bc 0x00052dba
ram:00052d6e  mov r12,r10
ram:00052d70  zxh r10
ram:00052d72  br 0x00052dba
ram:00052d74  LAB_ram_00052d74: ld.hu 0x42[r6],r15
ram:00052d78  ld.hu 0x50[r6],r10
ram:00052d7c  mov r15,r16
ram:00052d7e  div r11,r16,r0
ram:00052d82  div r10,r15,r14
ram:00052d86  shr 0x1,r10
ram:00052d88  cmp r10,r14
ram:00052d8a  st.h r16,0x38[r6]
ram:00052d8e  ble 0x00052d98
ram:00052d90  addi 0x1,r16,r17
ram:00052d94  st.h r17,0x38[r6]
ram:00052d98  LAB_ram_00052d98: ld.w 0x48[r6],r10
ram:00052d9c  ld.hu 0x38[r6],r14
ram:00052da0  cmp r0,r10
ram:00052da2  be 0x00052dae
ram:00052da4  ld.hu 0x6[r10],r10
ram:00052da8  cmp r10,r14
ram:00052daa  bnc 0x00052dbe
ram:00052dac  br 0x00052dba
ram:00052dae  LAB_ram_00052dae: cmp 0x4,r14
ram:00052db0  bnc 0x00052dbe
ram:00052db2  mov 0x4,r10
ram:00052db4  br 0x00052dba
ram:00052db6  LAB_ram_00052db6: ld.hu 0x42[r6],r10
ram:00052dba  LAB_ram_00052dba: st.h r10,0x38[r6]
ram:00052dbe  LAB_ram_00052dbe: jmp [lp]
*/
