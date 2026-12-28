// FUN_ram_000550a8 @ ram:000550a8  (172 bytes)

void FUN_ram_000550a8(int param_1,uint param_2)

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
      goto LAB_ram_0005514e;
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
      goto LAB_ram_0005514e;
    }
  }
  uVar4 = *(ushort *)(param_1 + 0x42);
LAB_ram_0005514e:
  *(ushort *)(param_1 + 0x38) = uVar4;
  return;
}


/* ---- disassembly ----
ram:000550a8  zxh r7
ram:000550aa  mov 0x1,r16
ram:000550ac  cmp r0,r7
ram:000550ae  be 0x000550b4
ram:000550b0  mov r7,r16
ram:000550b2  zxh r16
ram:000550b4  LAB_ram_000550b4: st.h r16,0x50[r6]
ram:000550b8  andi 0xffff,r16,r11
ram:000550bc  cmp r0,r11
ram:000550be  be 0x0005514a
ram:000550c0  ld.bu 0x4c[r6],r14
ram:000550c4  cmp r0,r14
ram:000550c6  be 0x00055108
ram:000550c8  ld.bu 0x4e[r6],r10
ram:000550cc  cmp r11,r10
ram:000550ce  bh 0x0005514a
ram:000550d0  ld.hu 0x42[r6],r14
ram:000550d4  sub r10,r11
ram:000550d6  addi 0x2,r11,r16
ram:000550da  ld.w 0x48[r6],r10
ram:000550de  divu r16,r14,r0
ram:000550e2  st.h r14,0x38[r6]
ram:000550e6  andi 0xffff,r14,r12
ram:000550ea  cmp r0,r10
ram:000550ec  be 0x000550fc
ram:000550ee  ld.hu 0x6[r10],r13
ram:000550f2  cmp r13,r12
ram:000550f4  cmovle r13,r12,r10
ram:000550f8  zxh r10
ram:000550fa  br 0x0005514e
ram:000550fc  LAB_ram_000550fc: mov 0x4,r10
ram:000550fe  cmp 0x4,r12
ram:00055100  bc 0x0005514e
ram:00055102  mov r12,r10
ram:00055104  zxh r10
ram:00055106  br 0x0005514e
ram:00055108  LAB_ram_00055108: ld.hu 0x42[r6],r15
ram:0005510c  ld.hu 0x50[r6],r10
ram:00055110  mov r15,r16
ram:00055112  div r11,r16,r0
ram:00055116  div r10,r15,r14
ram:0005511a  shr 0x1,r10
ram:0005511c  cmp r10,r14
ram:0005511e  st.h r16,0x38[r6]
ram:00055122  ble 0x0005512c
ram:00055124  addi 0x1,r16,r17
ram:00055128  st.h r17,0x38[r6]
ram:0005512c  LAB_ram_0005512c: ld.w 0x48[r6],r10
ram:00055130  ld.hu 0x38[r6],r14
ram:00055134  cmp r0,r10
ram:00055136  be 0x00055142
ram:00055138  ld.hu 0x6[r10],r10
ram:0005513c  cmp r10,r14
ram:0005513e  bnc 0x00055152
ram:00055140  br 0x0005514e
ram:00055142  LAB_ram_00055142: cmp 0x4,r14
ram:00055144  bnc 0x00055152
ram:00055146  mov 0x4,r10
ram:00055148  br 0x0005514e
ram:0005514a  LAB_ram_0005514a: ld.hu 0x42[r6],r10
ram:0005514e  LAB_ram_0005514e: st.h r10,0x38[r6]
ram:00055152  LAB_ram_00055152: jmp [lp]
*/
