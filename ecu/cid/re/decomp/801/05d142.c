// Tpl_SideStreetBitmap @ ram:0005d142  (132 bytes)

/* (1 or 2, side, position) */

undefined4 Tpl_SideStreetBitmap(char *param_1,uint param_2,uint param_3,undefined2 *param_4)

{
  int iVar1;
  char cVar2;
  undefined *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  puVar3 = PTR_PTR_ram_0011c828;
  param_2 = param_2 & 0xffff;
  if ((((PTR_PTR_ram_0011c828 == (undefined *)0x0) || (param_2 == 0)) || (2 < param_2)) ||
     (((iVar1 = param_2 * 0xc, iVar6 = iVar1 + -0xc,
       PTR_PTR_ram_0011c828 + iVar6 == (undefined *)0x0 ||
       ((ushort)(byte)*PTR_DAT_ram_00120d1e_ram_0011c858 <=
        *(ushort *)(PTR_PTR_ram_0011c828 + iVar1 + -10))) || (1 < (param_3 & 0xff))))) {
    uVar5 = 0;
  }
  else {
    iVar4 = (param_3 & 0xff) * 4;
    cVar2 = *param_1;
    *param_4 = *(undefined2 *)(PTR_PTR_ram_0011c828 + iVar4 + iVar6 + 4);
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
ram:0005d142  movhi 0x12,r0,r10
ram:0005d146  ld.w -0x37d8[r10],r10
ram:0005d14a  zxb r8
ram:0005d14c  zxh r7
ram:0005d14e  cmp r0,r10
ram:0005d150  be 0x0005d17e
ram:0005d152  cmp r0,r7
ram:0005d154  be 0x0005d17e
ram:0005d156  cmp 0x2,r7
ram:0005d158  bh 0x0005d17e
ram:0005d15a  mul 0xc,r7,r0
ram:0005d15e  addi -0xc,r7,r15
ram:0005d162  add r10,r15
ram:0005d164  be 0x0005d17e
ram:0005d166  movhi 0x12,r0,r17
ram:0005d16a  ld.w -0x37a8[r17],r17
ram:0005d16e  ld.hu 0x2[r15],r11
ram:0005d172  ld.bu 0x0[r17],r17
ram:0005d176  cmp r17,r11
ram:0005d178  bnc 0x0005d17e
ram:0005d17a  cmp 0x1,r8
ram:0005d17c  bnh 0x0005d182
ram:0005d17e  LAB_ram_0005d17e: mov 0x0,r10
ram:0005d180  br 0x0005d1c4
ram:0005d182  LAB_ram_0005d182: shl 0x2,r8
ram:0005d184  mov r8,r14
ram:0005d186  add r15,r14
ram:0005d188  ld.h 0x4[r14],r12
ram:0005d18c  add r15,r8
ram:0005d18e  ld.bu 0x0[r6],r16
ram:0005d192  st.h r12,0x0[r9]
ram:0005d196  ld.h 0x6[r8],r17
ram:0005d19a  cmp r0,r16
ram:0005d19c  st.h r17,0x2[r9]
ram:0005d1a0  be 0x0005d1b4
ram:0005d1a2  ld.hu 0x2[r15],r16
ram:0005d1a6  ld.w 0x24[r6],r11
ram:0005d1aa  shl 0x2,r16
ram:0005d1ac  add r11,r16
ram:0005d1ae  ld.w 0x0[r16],r10
ram:0005d1b2  br 0x0005d1c4
ram:0005d1b4  LAB_ram_0005d1b4: ld.hu 0x2[r15],r16
ram:0005d1b8  ld.w 0x40[r6],r14
ram:0005d1bc  shl 0x2,r16
ram:0005d1be  add r14,r16
ram:0005d1c0  ld.w 0x0[r16],r10
ram:0005d1c4  LAB_ram_0005d1c4: jmp [lp]
*/
