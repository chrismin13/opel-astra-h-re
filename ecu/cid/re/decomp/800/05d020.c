// Tpl_SideStreetBitmap @ ram:0005d020  (132 bytes)

/* (1 or 2, side, position) */

undefined4 Tpl_SideStreetBitmap(char *param_1,uint param_2,uint param_3,undefined2 *param_4)

{
  int iVar1;
  char cVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  puVar3 = PTR_PTR_ram_00125e20;
  param_2 = param_2 & 0xffff;
  if ((((PTR_PTR_ram_00125e20 == (undefined *)0x0) || (param_2 == 0)) || (2 < param_2)) ||
     (((iVar1 = param_2 * 0xc, iVar6 = iVar1 + -0xc,
       PTR_PTR_ram_00125e20 + iVar6 == (undefined *)0x0 ||
       ((ushort)(byte)*PTR_DAT_ram_0012a316_ram_00125e50 <=
        *(ushort *)(PTR_PTR_ram_00125e20 + iVar1 + -10))) || (1 < (param_3 & 0xff))))) {
    uVar5 = 0;
  }
  else {
    iVar4 = (param_3 & 0xff) * 4;
    cVar2 = *param_1;
    *param_4 = *(undefined2 *)(PTR_PTR_ram_00125e20 + iVar4 + iVar6 + 4);
    param_4[1] = *(undefined2 *)(puVar3 + iVar4 + iVar6 + 6);
    if (cVar2 == '\0') {
      uVar5 = *(undefined4 *)
               ((uint)*(ushort *)(puVar3 + iVar1 + -10) * 4 + *(int *)(param_1 + 0x40));
    }
    else {
      uVar5 = *(undefined4 *)
               ((uint)*(ushort *)(puVar3 + iVar1 + -10) * 4 + *(int *)(param_1 + 0x24));
    }
  }
  return uVar5;
}


/* ---- disassembly ----
ram:0005d020  movhi 0x12,r0,r10
ram:0005d024  ld.w 0x5e20[r10],r10
ram:0005d028  zxb r8
ram:0005d02a  zxh r7
ram:0005d02c  cmp r0,r10
ram:0005d02e  be 0x0005d05c
ram:0005d030  cmp r0,r7
ram:0005d032  be 0x0005d05c
ram:0005d034  cmp 0x2,r7
ram:0005d036  bh 0x0005d05c
ram:0005d038  mul 0xc,r7,r0
ram:0005d03c  addi -0xc,r7,r15
ram:0005d040  add r10,r15
ram:0005d042  be 0x0005d05c
ram:0005d044  movhi 0x12,r0,r17
ram:0005d048  ld.w 0x5e50[r17],r17
ram:0005d04c  ld.hu 0x2[r15],r11
ram:0005d050  ld.bu 0x0[r17],r17
ram:0005d054  cmp r17,r11
ram:0005d056  bnc 0x0005d05c
ram:0005d058  cmp 0x1,r8
ram:0005d05a  bnh 0x0005d060
ram:0005d05c  LAB_ram_0005d05c: mov 0x0,r10
ram:0005d05e  br 0x0005d0a2
ram:0005d060  LAB_ram_0005d060: shl 0x2,r8
ram:0005d062  mov r8,r14
ram:0005d064  add r15,r14
ram:0005d066  ld.h 0x4[r14],r12
ram:0005d06a  add r15,r8
ram:0005d06c  ld.bu 0x0[r6],r16
ram:0005d070  st.h r12,0x0[r9]
ram:0005d074  ld.h 0x6[r8],r17
ram:0005d078  cmp r0,r16
ram:0005d07a  st.h r17,0x2[r9]
ram:0005d07e  be 0x0005d092
ram:0005d080  ld.hu 0x2[r15],r16
ram:0005d084  ld.w 0x24[r6],r11
ram:0005d088  shl 0x2,r16
ram:0005d08a  add r11,r16
ram:0005d08c  ld.w 0x0[r16],r10
ram:0005d090  br 0x0005d0a2
ram:0005d092  LAB_ram_0005d092: ld.hu 0x2[r15],r16
ram:0005d096  ld.w 0x40[r6],r14
ram:0005d09a  shl 0x2,r16
ram:0005d09c  add r14,r16
ram:0005d09e  ld.w 0x0[r16],r10
ram:0005d0a2  LAB_ram_0005d0a2: jmp [lp]
*/
