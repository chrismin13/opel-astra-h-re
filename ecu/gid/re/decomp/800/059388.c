// FUN_ram_00059388 @ ram:00059388  (260 bytes)

void FUN_ram_00059388(int param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined4 local_18;
  
  if (*(char *)(param_1 + 0x80) == '\0') {
    uVar2 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar2,2);
    pcVar1 = "CNaviPictogram::HandleSideStreet: Side Roads not applicable in Main Page";
  }
  else {
    if ((param_3 & 0xf) != 0xf) {
      bVar3 = 0;
      do {
        local_18 = DAT_ram_000cf084;
        if ((param_2 & 0x10) != 0) {
          uVar2 = FUN_ram_0005e9e0(&DAT_ram_010289b4,1,0,&local_18);
          FUN_ram_00058eba(param_1,uVar2,&local_18);
        }
        if ((param_2 & 0x20) != 0) {
          uVar2 = FUN_ram_0005e9e0(&DAT_ram_010289b4,1,1,&local_18);
          FUN_ram_00058eba(param_1,uVar2,&local_18);
        }
        if ((param_2 & 1) != 0) {
          uVar2 = FUN_ram_0005e9e0(&DAT_ram_010289b4,2,0,&local_18);
          FUN_ram_00058eba(param_1,uVar2,&local_18);
        }
        if ((param_2 & 2) != 0) {
          uVar2 = FUN_ram_0005e9e0(&DAT_ram_010289b4,2,1,&local_18);
          FUN_ram_00058eba(param_1,uVar2,&local_18);
        }
        bVar3 = bVar3 + 1;
      } while (bVar3 < 4);
      return;
    }
    uVar2 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar2,2);
    pcVar1 = "CNaviPictogram::HandleSideStreet FTA bitmap could not be printed Side Roads";
  }
  log_printf(pcVar1);
  return;
}


/* ---- disassembly ----
ram:00059388  addi -0x18,sp,sp
ram:0005938c  st.w lp,0x14[sp]
ram:00059390  st.w r26,0x10[sp]
ram:00059394  st.w r28,0x8[sp]
ram:00059398  st.w r29,0x4[sp]
ram:0005939c  st.w r27,0xc[sp]
ram:000593a0  mov r6,r27
ram:000593a2  ld.bu 0x80[r27],r17
ram:000593a6  mov r7,r29
ram:000593a8  zxb r29
ram:000593aa  zxh r8
ram:000593ac  cmp r0,r17
ram:000593ae  bne 0x000593c4
ram:000593b0  jarl 0x00050d76,lp
ram:000593b4  mov r10,r6
ram:000593b6  mov 0x2,r7
ram:000593b8  jarl 0x0002ed06,lp
ram:000593bc  mov 0xcf088,r6
ram:000593c2  br 0x0005946e
ram:000593c4  LAB_ram_000593c4: andi 0xf,r8,r15
ram:000593c8  cmp 0xf,r15
ram:000593ca  bne 0x000593e0
ram:000593cc  jarl 0x00050d76,lp
ram:000593d0  mov r10,r6
ram:000593d2  mov 0x2,r7
ram:000593d4  jarl 0x0002ed06,lp
ram:000593d8  mov 0xcf0d4,r6
ram:000593de  br 0x0005946e
ram:000593e0  LAB_ram_000593e0: mov 0x10289b4,r26
ram:000593e6  mov 0x0,r28
ram:000593e8  LAB_ram_000593e8: movhi 0xd,r0,r12
ram:000593ec  ld.w -0xf7c[r12],r12
ram:000593f0  andi 0x10,r29,r10
ram:000593f4  st.w r12,0x0[sp]
ram:000593f8  be 0x00059410
ram:000593fa  mov r26,r6
ram:000593fc  mov 0x1,r7
ram:000593fe  mov 0x0,r8
ram:00059400  mov sp,r9
ram:00059402  jarl 0x0005e9e0,lp
ram:00059406  mov r27,r6
ram:00059408  mov r10,r7
ram:0005940a  mov sp,r8
ram:0005940c  jarl 0x00058eba,lp
ram:00059410  LAB_ram_00059410: andi 0x20,r29,r14
ram:00059414  be 0x0005942c
ram:00059416  mov r26,r6
ram:00059418  mov 0x1,r7
ram:0005941a  mov 0x1,r8
ram:0005941c  mov sp,r9
ram:0005941e  jarl 0x0005e9e0,lp
ram:00059422  mov r27,r6
ram:00059424  mov r10,r7
ram:00059426  mov sp,r8
ram:00059428  jarl 0x00058eba,lp
ram:0005942c  LAB_ram_0005942c: andi 0x1,r29,r10
ram:00059430  be 0x00059448
ram:00059432  mov r26,r6
ram:00059434  mov 0x2,r7
ram:00059436  mov 0x0,r8
ram:00059438  mov sp,r9
ram:0005943a  jarl 0x0005e9e0,lp
ram:0005943e  mov r27,r6
ram:00059440  mov r10,r7
ram:00059442  mov sp,r8
ram:00059444  jarl 0x00058eba,lp
ram:00059448  LAB_ram_00059448: andi 0x2,r29,r14
ram:0005944c  be 0x00059464
ram:0005944e  mov r26,r6
ram:00059450  mov 0x2,r7
ram:00059452  mov 0x1,r8
ram:00059454  mov sp,r9
ram:00059456  jarl 0x0005e9e0,lp
ram:0005945a  mov r27,r6
ram:0005945c  mov r10,r7
ram:0005945e  mov sp,r8
ram:00059460  jarl 0x00058eba,lp
ram:00059464  LAB_ram_00059464: add 0x1,r28
ram:00059466  zxb r28
ram:00059468  cmp 0x4,r28
ram:0005946a  bc 0x000593e8
ram:0005946c  br 0x00059472
ram:0005946e  LAB_ram_0005946e: jarl 0x0002ed62,lp
ram:00059472  LAB_ram_00059472: ld.w 0x10[sp],r26
ram:00059476  ld.w 0xc[sp],r27
ram:0005947a  ld.w 0x8[sp],r28
ram:0005947e  ld.w 0x4[sp],r29
ram:00059482  ld.w 0x14[sp],lp
ram:00059486  addi 0x18,sp,sp
ram:0005948a  jmp [lp]
*/
