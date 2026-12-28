// FUN_ram_0005502a @ ram:0005502a  (184 bytes)

void FUN_ram_0005502a(int param_1,uint param_2)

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
          FUN_ram_0002ea64(DAT_ram_01000430,2);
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
ram:0005502a  add -0x10,sp
ram:0005502c  st.w lp,0xc[sp]
ram:00055030  st.w r27,0x8[sp]
ram:00055034  st.w r29,0x0[sp]
ram:00055038  st.w r28,0x4[sp]
ram:0005503c  mov r6,r28
ram:0005503e  ld.hu 0x50[r28],r16
ram:00055042  zxh r7
ram:00055044  mov r7,r29
ram:00055046  mov 0x0,r12
ram:00055048  cmp r0,r16
ram:0005504a  be 0x00055050
ram:0005504c  addi -0x1,r16,r12
ram:00055050  LAB_ram_00055050: cmp r0,r12
ram:00055052  be 0x000550c6
ram:00055054  ld.bu 0x4e[r28],r16
ram:00055058  cmp 0x1,r16
ram:0005505a  bne 0x00055060
ram:0005505c  mov r7,r29
ram:0005505e  br 0x000550c8
ram:00055060  LAB_ram_00055060: ld.hu 0x38[r28],r11
ram:00055064  ld.hu 0x42[r28],r27
ram:00055068  cmp r11,r27
ram:0005506a  bh 0x00055074
ram:0005506c  st.h r27,0x38[r28]
ram:00055070  mov 0x0,r29
ram:00055072  br 0x000550c8
ram:00055074  LAB_ram_00055074: ld.bu 0x4c[r28],r10
ram:00055078  sub r11,r27
ram:0005507a  cmp r0,r10
ram:0005507c  be 0x00055092
ram:0005507e  cmp 0x1,r16
ram:00055080  bnh 0x00055092
ram:00055082  mov 0x0,r10
ram:00055084  addi -0x2,r16,r11
ram:00055088  cmp r11,r12
ram:0005508a  bc 0x00055090
ram:0005508c  mov r12,r10
ram:0005508e  sub r11,r10
ram:00055090  LAB_ram_00055090: mov r10,r12
ram:00055092  LAB_ram_00055092: cmp r29,r12
ram:00055094  cmovnc r29,r12,r29
ram:00055098  cmp r0,r12
ram:0005509a  be 0x000550a8
ram:0005509c  mulu r27,r29,r0
ram:000550a0  divu r12,r29,r0
ram:000550a4  zxh r29
ram:000550a6  br 0x000550c8
ram:000550a8  LAB_ram_000550a8: movhi 0x100,r0,r6
ram:000550ac  ld.w 0x430[r6],r6
ram:000550b0  mov 0x2,r7
ram:000550b2  jarl 0x0002ea64,lp
ram:000550b6  mov 0xcf6f4,r6
ram:000550bc  jarl 0x0002eac0,lp
ram:000550c0  mulh r27,r29
ram:000550c2  zxh r29
ram:000550c4  br 0x000550c8
ram:000550c6  LAB_ram_000550c6: mov 0x0,r29
ram:000550c8  LAB_ram_000550c8: st.h r29,0x3a[r28]
ram:000550cc  ld.w 0x8[sp],r27
ram:000550d0  ld.w 0x4[sp],r28
ram:000550d4  ld.w 0x0[sp],r29
ram:000550d8  ld.w 0xc[sp],lp
ram:000550dc  addi 0x10,sp,sp
ram:000550e0  jmp [lp]
*/
