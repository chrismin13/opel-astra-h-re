// FUN_ram_00038702 @ ram:00038702  (230 bytes)

undefined4 FUN_ram_00038702(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  iVar1 = FUN_ram_0003829a(&DAT_ram_01045a5c + param_1 * 8);
  if (iVar1 == 0) {
    FUN_ram_000383b2(&DAT_ram_01045a5c + param_1 * 8,param_2);
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
    iVar1 = FUN_ram_000383fa(&DAT_ram_01045a5c + param_1 * 8);
    while ((iVar1 != 0 && (iVar2 = FUN_ram_00038b4c(iVar1), iVar2 != 0))) {
      *(undefined4 *)(iVar1 + 0x10) = 2;
      uVar3 = 4;
      iVar1 = FUN_ram_00038428(&DAT_ram_01045a5c + param_1 * 8,iVar1);
    }
    if (iVar1 == 0) {
      FUN_ram_00008eb4(param_1);
    }
    else {
      iVar2 = FUN_ram_00038b84();
      FUN_ram_00008e38(*(int *)(iVar1 + 0xc) - (iVar2 - *(int *)(iVar1 + 8)),0);
    }
  }
  else {
    uVar3 = 2;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00038702  add -0x10,sp
ram:00038704  st.w lp,0xc[sp]
ram:00038708  st.w r27,0x8[sp]
ram:0003870c  st.w r28,0x4[sp]
ram:00038710  st.w r29,0x0[sp]
ram:00038714  mov r6,r28
ram:00038716  mov r7,r29
ram:00038718  mov 0x0,r27
ram:0003871a  mov r28,r16
ram:0003871c  shl 0x3,r16
ram:0003871e  mov r16,r17
ram:00038720  mov 0x1045a5c,r14
ram:00038726  mov r17,r15
ram:00038728  add r14,r15
ram:0003872a  mov r15,r6
ram:0003872c  jarl 0x0003829a,lp
ram:00038730  mov r10,r11
ram:00038732  cmp r0,r11
ram:00038734  be 0x0003873a
ram:00038736  mov 0x2,r11
ram:00038738  br 0x000387d0
ram:0003873a  LAB_ram_0003873a: mov r28,r12
ram:0003873c  shl 0x3,r12
ram:0003873e  mov r12,r13
ram:00038740  mov 0x1045a5c,r10
ram:00038746  mov r13,r11
ram:00038748  add r10,r11
ram:0003874a  mov r11,r6
ram:0003874c  mov r29,r7
ram:0003874e  jarl 0x000383b2,lp
ram:00038752  st.w r0,0xc[r29]
ram:00038756  st.w r0,0x8[r29]
ram:0003875a  st.w r0,0x10[r29]
ram:0003875e  mov r28,r16
ram:00038760  shl 0x3,r16
ram:00038762  mov r16,r17
ram:00038764  mov 0x1045a5c,r14
ram:0003876a  mov r17,r15
ram:0003876c  add r14,r15
ram:0003876e  mov r15,r6
ram:00038770  jarl 0x000383fa,lp
ram:00038774  mov r10,r29
ram:00038776  br 0x0003879a
ram:00038778  LAB_ram_00038778: mov 0x2,r13
ram:0003877a  st.w r13,0x10[r29]
ram:0003877e  mov 0x4,r27
ram:00038780  mov r28,r11
ram:00038782  shl 0x3,r11
ram:00038784  mov r11,r12
ram:00038786  mov 0x1045a5c,r17
ram:0003878c  mov r12,r10
ram:0003878e  add r17,r10
ram:00038790  mov r10,r6
ram:00038792  mov r29,r7
ram:00038794  jarl 0x00038428,lp
ram:00038798  mov r10,r29
ram:0003879a  LAB_ram_0003879a: cmp r0,r29
ram:0003879c  bne 0x000387a0
ram:0003879e  br 0x000387aa
ram:000387a0  LAB_ram_000387a0: mov r29,r6
ram:000387a2  jarl 0x00038b4c,lp
ram:000387a6  cmp r0,r10
ram:000387a8  bne 0x00038778
ram:000387aa  LAB_ram_000387aa: cmp r0,r29
ram:000387ac  be 0x000387c8
ram:000387ae  jarl 0x00038b84,lp
ram:000387b2  ld.w 0x8[r29],r11
ram:000387b6  sub r11,r10
ram:000387b8  ld.w 0xc[r29],r11
ram:000387bc  sub r10,r11
ram:000387be  mov r11,r6
ram:000387c0  mov 0x0,r7
ram:000387c2  jarl 0x00008e38,lp
ram:000387c6  br 0x000387ce
ram:000387c8  LAB_ram_000387c8: mov r28,r6
ram:000387ca  jarl 0x00008eb4,lp
ram:000387ce  LAB_ram_000387ce: mov r27,r11
ram:000387d0  LAB_ram_000387d0: mov r11,r10
ram:000387d2  ld.w 0xc[sp],lp
ram:000387d6  ld.w 0x0[sp],r29
ram:000387da  ld.w 0x4[sp],r28
ram:000387de  ld.w 0x8[sp],r27
ram:000387e2  addi 0x10,sp,sp
ram:000387e6  jmp [lp]
*/
