// FUN_ram_000550e2 @ ram:000550e2  (172 bytes)

void FUN_ram_000550e2(int param_1,uint param_2)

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
      goto LAB_ram_00055188;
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
      goto LAB_ram_00055188;
    }
  }
  uVar4 = *(ushort *)(param_1 + 0x42);
LAB_ram_00055188:
  *(ushort *)(param_1 + 0x38) = uVar4;
  return;
}


/* ---- disassembly ----
ram:000550e2  zxh r7
ram:000550e4  mov 0x1,r16
ram:000550e6  cmp r0,r7
ram:000550e8  be 0x000550ee
ram:000550ea  mov r7,r16
ram:000550ec  zxh r16
ram:000550ee  LAB_ram_000550ee: st.h r16,0x50[r6]
ram:000550f2  andi 0xffff,r16,r11
ram:000550f6  cmp r0,r11
ram:000550f8  be 0x00055184
ram:000550fa  ld.bu 0x4c[r6],r14
ram:000550fe  cmp r0,r14
ram:00055100  be 0x00055142
ram:00055102  ld.bu 0x4e[r6],r10
ram:00055106  cmp r11,r10
ram:00055108  bh 0x00055184
ram:0005510a  ld.hu 0x42[r6],r14
ram:0005510e  sub r10,r11
ram:00055110  addi 0x2,r11,r16
ram:00055114  ld.w 0x48[r6],r10
ram:00055118  divu r16,r14,r0
ram:0005511c  st.h r14,0x38[r6]
ram:00055120  andi 0xffff,r14,r12
ram:00055124  cmp r0,r10
ram:00055126  be 0x00055136
ram:00055128  ld.hu 0x6[r10],r13
ram:0005512c  cmp r13,r12
ram:0005512e  cmovle r13,r12,r10
ram:00055132  zxh r10
ram:00055134  br 0x00055188
ram:00055136  LAB_ram_00055136: mov 0x4,r10
ram:00055138  cmp 0x4,r12
ram:0005513a  bc 0x00055188
ram:0005513c  mov r12,r10
ram:0005513e  zxh r10
ram:00055140  br 0x00055188
ram:00055142  LAB_ram_00055142: ld.hu 0x42[r6],r15
ram:00055146  ld.hu 0x50[r6],r10
ram:0005514a  mov r15,r16
ram:0005514c  div r11,r16,r0
ram:00055150  div r10,r15,r14
ram:00055154  shr 0x1,r10
ram:00055156  cmp r10,r14
ram:00055158  st.h r16,0x38[r6]
ram:0005515c  ble 0x00055166
ram:0005515e  addi 0x1,r16,r17
ram:00055162  st.h r17,0x38[r6]
ram:00055166  LAB_ram_00055166: ld.w 0x48[r6],r10
ram:0005516a  ld.hu 0x38[r6],r14
ram:0005516e  cmp r0,r10
ram:00055170  be 0x0005517c
ram:00055172  ld.hu 0x6[r10],r10
ram:00055176  cmp r10,r14
ram:00055178  bnc 0x0005518c
ram:0005517a  br 0x00055188
ram:0005517c  LAB_ram_0005517c: cmp 0x4,r14
ram:0005517e  bnc 0x0005518c
ram:00055180  mov 0x4,r10
ram:00055182  br 0x00055188
ram:00055184  LAB_ram_00055184: ld.hu 0x42[r6],r10
ram:00055188  LAB_ram_00055188: st.h r10,0x38[r6]
ram:0005518c  LAB_ram_0005518c: jmp [lp]
*/
