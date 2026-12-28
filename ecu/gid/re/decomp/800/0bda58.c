// FUN_ram_000bda58 @ ram:000bda58  (256 bytes)

int FUN_ram_000bda58(uint param_1,int param_2)

{
  int unaff_gp;
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(unaff_gp + 0x3cbf4) == 0) {
    *(undefined4 *)(unaff_gp + 0x3cbf4) = 0x800;
  }
  uVar4 = ~(*(int *)(unaff_gp + 0x3cbf4) - 1U) & *(int *)(unaff_gp + 0x3cbf4) + param_1 + 7;
  if ((-1 < (int)uVar4) && (param_1 <= uVar4)) {
    uVar2 = FUN_ram_000bfca6(uVar4);
    if (uVar2 != 0xffffffff) {
LAB_ram_000bdad4:
      iVar1 = 0;
      if ((uVar2 & 7) != 0) {
        iVar1 = 8 - (uVar2 & 7);
      }
      if (*(uint *)(unaff_gp + 0x3cbf0) == uVar2) {
        *(uint *)(unaff_gp + 0x3cbf0) = uVar4 + uVar2;
        iVar3 = iVar1 + uVar2;
      }
      else {
        if ((*(uint *)(unaff_gp + 0x3cbec) == 0) || (uVar2 < *(uint *)(unaff_gp + 0x3cbec))) {
          *(uint *)(unaff_gp + 0x3cbec) = uVar2;
        }
        if ((*(uint *)(unaff_gp + 0x3cbf0) == 0) || (*(uint *)(unaff_gp + 0x3cbf0) < uVar4 + uVar2))
        {
          *(uint *)(unaff_gp + 0x3cbf0) = uVar4 + uVar2;
        }
        iVar3 = iVar1 + uVar2 + 8;
        uVar4 = uVar4 - (iVar1 + 8);
      }
      *(uint *)(iVar3 + -4) = uVar4 + 7 & 0xfffffff8;
      FUN_ram_000bd952(iVar3);
      return iVar3;
    }
    if (param_2 != 0) {
      uVar4 = param_1 + 8 & 0xfffffff8;
      uVar2 = FUN_ram_000bfca6(uVar4);
      if (uVar2 != 0xffffffff) goto LAB_ram_000bdad4;
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:000bda58  addi -0x18,sp,sp
ram:000bda5c  st.w lp,0x14[sp]
ram:000bda60  st.w r28,0x10[sp]
ram:000bda64  st.w r25,0xc[sp]
ram:000bda68  st.w r26,0x8[sp]
ram:000bda6c  st.w r29,0x0[sp]
ram:000bda70  st.w r27,0x4[sp]
ram:000bda74  movhi 0x4,gp,r27
ram:000bda78  movea -0x3430,r27,r27
ram:000bda7c  ld.w 0x24[r27],r12
ram:000bda80  mov r6,r29
ram:000bda82  mov r7,r25
ram:000bda84  addi 0x10,sp,r28
ram:000bda88  cmp r0,r12
ram:000bda8a  bne 0x000bda94
ram:000bda8c  movea 0x800,r0,r6
ram:000bda90  st.w r6,0x24[r27]
ram:000bda94  LAB_ram_000bda94: ld.w 0x24[r27],r6
ram:000bda98  mov r29,r26
ram:000bda9a  mov r6,r11
ram:000bda9c  add r29,r11
ram:000bda9e  add 0x7,r11
ram:000bdaa0  add -0x1,r6
ram:000bdaa2  not r6,r29
ram:000bdaa4  and r11,r29
ram:000bdaa6  bn 0x000bdad0
ram:000bdaa8  cmp r26,r29
ram:000bdaaa  bc 0x000bdad0
ram:000bdaac  mov r29,r6
ram:000bdaae  jarl 0x000bfca6,lp
ram:000bdab2  mov r10,r7
ram:000bdab4  cmp -0x1,r7
ram:000bdab6  bne 0x000bdad4
ram:000bdab8  cmp r0,r25
ram:000bdaba  be 0x000bdad0
ram:000bdabc  addi 0x8,r26,r29
ram:000bdac0  mov -0x8,r12
ram:000bdac2  and r12,r29
ram:000bdac4  mov r29,r6
ram:000bdac6  jarl 0x000bfca6,lp
ram:000bdaca  mov r10,r7
ram:000bdacc  cmp -0x1,r7
ram:000bdace  bne 0x000bdad4
ram:000bdad0  LAB_ram_000bdad0: mov 0x0,r10
ram:000bdad2  br 0x000bdb3a
ram:000bdad4  LAB_ram_000bdad4: andi 0x7,r7,r9
ram:000bdad8  be 0x000bdade
ram:000bdada  mov 0x8,r6
ram:000bdadc  subr r6,r9
ram:000bdade  LAB_ram_000bdade: ld.w 0x20[r27],r10
ram:000bdae2  cmp r7,r10
ram:000bdae4  bne 0x000bdaf4
ram:000bdae6  mov r29,r6
ram:000bdae8  add r7,r6
ram:000bdaea  st.w r6,0x20[r27]
ram:000bdaee  mov r9,r27
ram:000bdaf0  add r7,r27
ram:000bdaf2  br 0x000bdb28
ram:000bdaf4  LAB_ram_000bdaf4: ld.w 0x1c[r27],r6
ram:000bdaf8  cmp r0,r6
ram:000bdafa  be 0x000bdb00
ram:000bdafc  cmp r6,r7
ram:000bdafe  bnc 0x000bdb04
ram:000bdb00  LAB_ram_000bdb00: st.w r7,0x1c[r27]
ram:000bdb04  LAB_ram_000bdb04: ld.w 0x20[r27],r6
ram:000bdb08  cmp r0,r6
ram:000bdb0a  be 0x000bdb14
ram:000bdb0c  mov r29,r8
ram:000bdb0e  add r7,r8
ram:000bdb10  cmp r8,r6
ram:000bdb12  bnc 0x000bdb1c
ram:000bdb14  LAB_ram_000bdb14: mov r29,r6
ram:000bdb16  add r7,r6
ram:000bdb18  st.w r6,0x20[r27]
ram:000bdb1c  LAB_ram_000bdb1c: mov r9,r6
ram:000bdb1e  add r7,r6
ram:000bdb20  addi 0x8,r6,r27
ram:000bdb24  add 0x8,r9
ram:000bdb26  sub r9,r29
ram:000bdb28  LAB_ram_000bdb28: add 0x7,r29
ram:000bdb2a  mov -0x8,r10
ram:000bdb2c  and r10,r29
ram:000bdb2e  st.w r29,-0x4[r27]
ram:000bdb32  mov r27,r6
ram:000bdb34  jarl 0x000bd952,lp
ram:000bdb38  mov r27,r10
ram:000bdb3a  LAB_ram_000bdb3a: ld.w 0xc[sp],r25
ram:000bdb3e  ld.w 0x8[sp],r26
ram:000bdb42  ld.w 0x4[sp],r27
ram:000bdb46  ld.w 0x0[sp],r29
ram:000bdb4a  ld.w 0x14[sp],lp
ram:000bdb4e  ld.w 0x10[sp],r28
ram:000bdb52  addi 0x18,sp,sp
ram:000bdb56  jmp [lp]
*/
