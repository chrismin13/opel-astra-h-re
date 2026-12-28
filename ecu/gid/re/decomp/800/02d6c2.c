// FUN_ram_0002d6c2 @ ram:0002d6c2  (370 bytes)

void FUN_ram_0002d6c2(void)

{
  short sVar1;
  int iVar2;
  ushort uVar3;
  ushort uVar4;
  char cStack_d;
  
  sVar1 = FUN_ram_0006a062(DAT_ram_010001aa);
  uVar3 = 0x1000 - (sVar1 + 1);
  if (uVar3 < DAT_ram_010001a4) {
    DAT_ram_010001a4 = uVar3;
  }
  uVar4 = uVar3 - DAT_ram_010001a4;
  if (DAT_ram_010001a9 != '\0') {
    if (DAT_ram_010001a2 != 0) {
      DAT_ram_010001a2 = 0;
      FUN_ram_0002cd0a();
      FUN_ram_0002cd52(0);
      DAT_ram_01003598 = 0;
      DAT_ram_010001a4 = 0;
      uVar4 = 0;
      uVar3 = 0;
    }
    while (iVar2 = FUN_ram_0002cf90(&DAT_ram_01050f48 + DAT_ram_010001a4,uVar4,&cStack_d),
          iVar2 != 0) {
      if (cStack_d == '\0') {
        DAT_ram_010001a4 = DAT_ram_010001a4 + (short)iVar2;
      }
      else {
        FUN_ram_0002cd52(0);
        DAT_ram_010001a4 = 0;
        uVar3 = 0;
      }
      uVar4 = uVar3 - DAT_ram_010001a4;
      if ((DAT_ram_01003598 == 0) && (0x800 < uVar3)) {
        FUN_ram_000bd642(&DAT_ram_01050f48,&DAT_ram_01050f48 + DAT_ram_010001a4,uVar4);
        FUN_ram_0002cd52(uVar4);
        DAT_ram_010001a4 = 0;
        uVar3 = uVar4;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0002d6c2  add -0x10,sp
ram:0002d6c4  st.w lp,0xc[sp]
ram:0002d6c8  st.w r28,0x8[sp]
ram:0002d6cc  st.w r29,0x4[sp]
ram:0002d6d0  mov 0x0,r10
ram:0002d6d2  movhi 0x100,r0,r17
ram:0002d6d6  ld.bu 0x1aa[r17],r17
ram:0002d6da  mov r17,r6
ram:0002d6dc  jarl 0x0006a062,lp
ram:0002d6e0  mov r10,r16
ram:0002d6e2  addi 0x1,r16,r15
ram:0002d6e6  movea 0x1000,r0,r13
ram:0002d6ea  mov r13,r14
ram:0002d6ec  sub r15,r14
ram:0002d6ee  mov r14,r12
ram:0002d6f0  zxh r12
ram:0002d6f2  mov r12,r29
ram:0002d6f4  mov r29,r11
ram:0002d6f6  movhi 0x100,r0,r10
ram:0002d6fa  ld.hu 0x1a4[r10],r10
ram:0002d6fe  mov r11,r17
ram:0002d700  sub r10,r17
ram:0002d702  mov r17,r16
ram:0002d704  zxh r16
ram:0002d706  mov r16,r28
ram:0002d708  movhi 0x100,r0,r15
ram:0002d70c  ld.hu 0x1a4[r15],r15
ram:0002d710  mov r29,r14
ram:0002d712  cmp r14,r15
ram:0002d714  bnh 0x0002d732
ram:0002d716  movhi 0x100,r0,r1
ram:0002d71a  st.h r29,0x1a4[r1]
ram:0002d71e  mov r29,r13
ram:0002d720  movhi 0x100,r0,r12
ram:0002d724  ld.hu 0x1a4[r12],r12
ram:0002d728  mov r13,r11
ram:0002d72a  sub r12,r11
ram:0002d72c  mov r11,r10
ram:0002d72e  zxh r10
ram:0002d730  mov r10,r28
ram:0002d732  LAB_ram_0002d732: movhi 0x100,r0,r17
ram:0002d736  ld.bu 0x1a9[r17],r17
ram:0002d73a  cmp r0,r17
ram:0002d73c  be 0x0002d822
ram:0002d73e  movhi 0x100,r0,r16
ram:0002d742  ld.hu 0x1a2[r16],r16
ram:0002d746  cmp r0,r16
ram:0002d748  be 0x0002d7fc
ram:0002d74a  movhi 0x100,r0,r1
ram:0002d74e  st.h r0,0x1a2[r1]
ram:0002d752  jarl 0x0002cd0a,lp
ram:0002d756  mov 0x0,r6
ram:0002d758  jarl 0x0002cd52,lp
ram:0002d75c  movhi 0x100,r0,r1
ram:0002d760  st.w r0,0x3598[r1]
ram:0002d764  movhi 0x100,r0,r1
ram:0002d768  st.h r0,0x1a4[r1]
ram:0002d76c  mov 0x0,r29
ram:0002d76e  mov 0x0,r28
ram:0002d770  br 0x0002d7fc
ram:0002d772  LAB_ram_0002d772: ld.bu 0x3[sp],r15
ram:0002d776  cmp r0,r15
ram:0002d778  be 0x0002d78c
ram:0002d77a  mov 0x0,r6
ram:0002d77c  jarl 0x0002cd52,lp
ram:0002d780  movhi 0x100,r0,r1
ram:0002d784  st.h r0,0x1a4[r1]
ram:0002d788  mov 0x0,r29
ram:0002d78a  br 0x0002d7a0
ram:0002d78c  LAB_ram_0002d78c: mov r10,r14
ram:0002d78e  mov r14,r13
ram:0002d790  mov 0x10001a4,r10
ram:0002d796  ld.hu 0x0[r10],r12
ram:0002d79a  add r13,r12
ram:0002d79c  st.h r12,0x0[r10]
ram:0002d7a0  LAB_ram_0002d7a0: mov r29,r11
ram:0002d7a2  movhi 0x100,r0,r10
ram:0002d7a6  ld.hu 0x1a4[r10],r10
ram:0002d7aa  mov r11,r17
ram:0002d7ac  sub r10,r17
ram:0002d7ae  mov r17,r16
ram:0002d7b0  zxh r16
ram:0002d7b2  mov r16,r28
ram:0002d7b4  movhi 0x100,r0,r15
ram:0002d7b8  ld.w 0x3598[r15],r15
ram:0002d7bc  cmp r0,r15
ram:0002d7be  bne 0x0002d7fc
ram:0002d7c0  mov r29,r14
ram:0002d7c2  addi -0x801,r14,r0
ram:0002d7c6  bnc 0x0002d7fc
ram:0002d7c8  mov 0x1050f48,r6
ram:0002d7ce  movhi 0x100,r0,r12
ram:0002d7d2  ld.hu 0x1a4[r12],r12
ram:0002d7d6  mov 0x1050f48,r11
ram:0002d7dc  mov r12,r13
ram:0002d7de  add r11,r13
ram:0002d7e0  mov r13,r7
ram:0002d7e2  mov r28,r10
ram:0002d7e4  mov r10,r8
ram:0002d7e6  jarl 0x000bd642,lp
ram:0002d7ea  mov r28,r17
ram:0002d7ec  mov r17,r6
ram:0002d7ee  jarl 0x0002cd52,lp
ram:0002d7f2  movhi 0x100,r0,r1
ram:0002d7f6  st.h r0,0x1a4[r1]
ram:0002d7fa  mov r28,r29
ram:0002d7fc  LAB_ram_0002d7fc: movhi 0x100,r0,r15
ram:0002d800  ld.hu 0x1a4[r15],r15
ram:0002d804  mov 0x1050f48,r14
ram:0002d80a  mov r15,r16
ram:0002d80c  add r14,r16
ram:0002d80e  mov r16,r6
ram:0002d810  mov r28,r13
ram:0002d812  mov r13,r7
ram:0002d814  movea 0x3,sp,r8
ram:0002d818  jarl 0x0002cf90,lp
ram:0002d81c  mov r10,r11
ram:0002d81e  cmp r0,r11
ram:0002d820  bne 0x0002d772
ram:0002d822  LAB_ram_0002d822: ld.w 0xc[sp],lp
ram:0002d826  ld.w 0x4[sp],r29
ram:0002d82a  ld.w 0x8[sp],r28
ram:0002d82e  addi 0x10,sp,sp
ram:0002d832  jmp [lp]
*/
