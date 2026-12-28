// CScrollBar_SetTotal @ ram:00052e36  (172 bytes)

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
      goto LAB_ram_00052edc;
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
      goto LAB_ram_00052edc;
    }
  }
  uVar4 = *(ushort *)(param_1 + 0x42);
LAB_ram_00052edc:
  *(ushort *)(param_1 + 0x38) = uVar4;
  return;
}


/* ---- disassembly ----
ram:00052e36  zxh r7
ram:00052e38  mov 0x1,r16
ram:00052e3a  cmp r0,r7
ram:00052e3c  be 0x00052e42
ram:00052e3e  mov r7,r16
ram:00052e40  zxh r16
ram:00052e42  LAB_ram_00052e42: st.h r16,0x50[r6]
ram:00052e46  andi 0xffff,r16,r11
ram:00052e4a  cmp r0,r11
ram:00052e4c  be 0x00052ed8
ram:00052e4e  ld.bu 0x4c[r6],r14
ram:00052e52  cmp r0,r14
ram:00052e54  be 0x00052e96
ram:00052e56  ld.bu 0x4e[r6],r10
ram:00052e5a  cmp r11,r10
ram:00052e5c  bh 0x00052ed8
ram:00052e5e  ld.hu 0x42[r6],r14
ram:00052e62  sub r10,r11
ram:00052e64  addi 0x2,r11,r16
ram:00052e68  ld.w 0x48[r6],r10
ram:00052e6c  divu r16,r14,r0
ram:00052e70  st.h r14,0x38[r6]
ram:00052e74  andi 0xffff,r14,r12
ram:00052e78  cmp r0,r10
ram:00052e7a  be 0x00052e8a
ram:00052e7c  ld.hu 0x6[r10],r13
ram:00052e80  cmp r13,r12
ram:00052e82  cmovle r13,r12,r10
ram:00052e86  zxh r10
ram:00052e88  br 0x00052edc
ram:00052e8a  LAB_ram_00052e8a: mov 0x4,r10
ram:00052e8c  cmp 0x4,r12
ram:00052e8e  bc 0x00052edc
ram:00052e90  mov r12,r10
ram:00052e92  zxh r10
ram:00052e94  br 0x00052edc
ram:00052e96  LAB_ram_00052e96: ld.hu 0x42[r6],r15
ram:00052e9a  ld.hu 0x50[r6],r10
ram:00052e9e  mov r15,r16
ram:00052ea0  div r11,r16,r0
ram:00052ea4  div r10,r15,r14
ram:00052ea8  shr 0x1,r10
ram:00052eaa  cmp r10,r14
ram:00052eac  st.h r16,0x38[r6]
ram:00052eb0  ble 0x00052eba
ram:00052eb2  addi 0x1,r16,r17
ram:00052eb6  st.h r17,0x38[r6]
ram:00052eba  LAB_ram_00052eba: ld.w 0x48[r6],r10
ram:00052ebe  ld.hu 0x38[r6],r14
ram:00052ec2  cmp r0,r10
ram:00052ec4  be 0x00052ed0
ram:00052ec6  ld.hu 0x6[r10],r10
ram:00052eca  cmp r10,r14
ram:00052ecc  bnc 0x00052ee0
ram:00052ece  br 0x00052edc
ram:00052ed0  LAB_ram_00052ed0: cmp 0x4,r14
ram:00052ed2  bnc 0x00052ee0
ram:00052ed4  mov 0x4,r10
ram:00052ed6  br 0x00052edc
ram:00052ed8  LAB_ram_00052ed8: ld.hu 0x42[r6],r10
ram:00052edc  LAB_ram_00052edc: st.h r10,0x38[r6]
ram:00052ee0  LAB_ram_00052ee0: jmp [lp]
*/
