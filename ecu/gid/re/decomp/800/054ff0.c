// FUN_ram_00054ff0 @ ram:00054ff0  (184 bytes)

void FUN_ram_00054ff0(int param_1,uint param_2)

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
          FUN_ram_0002ed06(DAT_ram_0100042c,2);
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
ram:00054ff0  add -0x10,sp
ram:00054ff2  st.w lp,0xc[sp]
ram:00054ff6  st.w r27,0x8[sp]
ram:00054ffa  st.w r29,0x0[sp]
ram:00054ffe  st.w r28,0x4[sp]
ram:00055002  mov r6,r28
ram:00055004  ld.hu 0x50[r28],r16
ram:00055008  zxh r7
ram:0005500a  mov r7,r29
ram:0005500c  mov 0x0,r12
ram:0005500e  cmp r0,r16
ram:00055010  be 0x00055016
ram:00055012  addi -0x1,r16,r12
ram:00055016  LAB_ram_00055016: cmp r0,r12
ram:00055018  be 0x0005508c
ram:0005501a  ld.bu 0x4e[r28],r16
ram:0005501e  cmp 0x1,r16
ram:00055020  bne 0x00055026
ram:00055022  mov r7,r29
ram:00055024  br 0x0005508e
ram:00055026  LAB_ram_00055026: ld.hu 0x38[r28],r11
ram:0005502a  ld.hu 0x42[r28],r27
ram:0005502e  cmp r11,r27
ram:00055030  bh 0x0005503a
ram:00055032  st.h r27,0x38[r28]
ram:00055036  mov 0x0,r29
ram:00055038  br 0x0005508e
ram:0005503a  LAB_ram_0005503a: ld.bu 0x4c[r28],r10
ram:0005503e  sub r11,r27
ram:00055040  cmp r0,r10
ram:00055042  be 0x00055058
ram:00055044  cmp 0x1,r16
ram:00055046  bnh 0x00055058
ram:00055048  mov 0x0,r10
ram:0005504a  addi -0x2,r16,r11
ram:0005504e  cmp r11,r12
ram:00055050  bc 0x00055056
ram:00055052  mov r12,r10
ram:00055054  sub r11,r10
ram:00055056  LAB_ram_00055056: mov r10,r12
ram:00055058  LAB_ram_00055058: cmp r29,r12
ram:0005505a  cmovnc r29,r12,r29
ram:0005505e  cmp r0,r12
ram:00055060  be 0x0005506e
ram:00055062  mulu r27,r29,r0
ram:00055066  divu r12,r29,r0
ram:0005506a  zxh r29
ram:0005506c  br 0x0005508e
ram:0005506e  LAB_ram_0005506e: movhi 0x100,r0,r6
ram:00055072  ld.w 0x42c[r6],r6
ram:00055076  mov 0x2,r7
ram:00055078  jarl 0x0002ed06,lp
ram:0005507c  mov 0xce6d0,r6
ram:00055082  jarl 0x0002ed62,lp
ram:00055086  mulh r27,r29
ram:00055088  zxh r29
ram:0005508a  br 0x0005508e
ram:0005508c  LAB_ram_0005508c: mov 0x0,r29
ram:0005508e  LAB_ram_0005508e: st.h r29,0x3a[r28]
ram:00055092  ld.w 0x8[sp],r27
ram:00055096  ld.w 0x4[sp],r28
ram:0005509a  ld.w 0x0[sp],r29
ram:0005509e  ld.w 0xc[sp],lp
ram:000550a2  addi 0x10,sp,sp
ram:000550a6  jmp [lp]
*/
