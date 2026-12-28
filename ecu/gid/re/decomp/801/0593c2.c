// FUN_ram_000593c2 @ ram:000593c2  (260 bytes)

void FUN_ram_000593c2(int param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined4 local_18;
  
  if (*(char *)(param_1 + 0x80) == '\0') {
    uVar2 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar2,2);
    pcVar1 = "CNaviPictogram::HandleSideStreet: Side Roads not applicable in Main Page";
  }
  else {
    if ((param_3 & 0xf) != 0xf) {
      bVar3 = 0;
      do {
        local_18 = DAT_ram_000d00a8;
        if ((param_2 & 0x10) != 0) {
          uVar2 = FUN_ram_0005ea1a(&DAT_ram_01028ae4,1,0,&local_18);
          FUN_ram_00058ef4(param_1,uVar2,&local_18);
        }
        if ((param_2 & 0x20) != 0) {
          uVar2 = FUN_ram_0005ea1a(&DAT_ram_01028ae4,1,1,&local_18);
          FUN_ram_00058ef4(param_1,uVar2,&local_18);
        }
        if ((param_2 & 1) != 0) {
          uVar2 = FUN_ram_0005ea1a(&DAT_ram_01028ae4,2,0,&local_18);
          FUN_ram_00058ef4(param_1,uVar2,&local_18);
        }
        if ((param_2 & 2) != 0) {
          uVar2 = FUN_ram_0005ea1a(&DAT_ram_01028ae4,2,1,&local_18);
          FUN_ram_00058ef4(param_1,uVar2,&local_18);
        }
        bVar3 = bVar3 + 1;
      } while (bVar3 < 4);
      return;
    }
    uVar2 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar2,2);
    pcVar1 = "CNaviPictogram::HandleSideStreet FTA bitmap could not be printed Side Roads";
  }
  log_printf(pcVar1);
  return;
}


/* ---- disassembly ----
ram:000593c2  addi -0x18,sp,sp
ram:000593c6  st.w lp,0x14[sp]
ram:000593ca  st.w r26,0x10[sp]
ram:000593ce  st.w r28,0x8[sp]
ram:000593d2  st.w r29,0x4[sp]
ram:000593d6  st.w r27,0xc[sp]
ram:000593da  mov r6,r27
ram:000593dc  ld.bu 0x80[r27],r17
ram:000593e0  mov r7,r29
ram:000593e2  zxb r29
ram:000593e4  zxh r8
ram:000593e6  cmp r0,r17
ram:000593e8  bne 0x000593fe
ram:000593ea  jarl 0x00050d98,lp
ram:000593ee  mov r10,r6
ram:000593f0  mov 0x2,r7
ram:000593f2  jarl 0x0002ea64,lp
ram:000593f6  mov 0xd00ac,r6
ram:000593fc  br 0x000594a8
ram:000593fe  LAB_ram_000593fe: andi 0xf,r8,r15
ram:00059402  cmp 0xf,r15
ram:00059404  bne 0x0005941a
ram:00059406  jarl 0x00050d98,lp
ram:0005940a  mov r10,r6
ram:0005940c  mov 0x2,r7
ram:0005940e  jarl 0x0002ea64,lp
ram:00059412  mov 0xd00f8,r6
ram:00059418  br 0x000594a8
ram:0005941a  LAB_ram_0005941a: mov 0x1028ae4,r26
ram:00059420  mov 0x0,r28
ram:00059422  LAB_ram_00059422: movhi 0xd,r0,r12
ram:00059426  ld.w 0xa8[r12],r12
ram:0005942a  andi 0x10,r29,r10
ram:0005942e  st.w r12,0x0[sp]
ram:00059432  be 0x0005944a
ram:00059434  mov r26,r6
ram:00059436  mov 0x1,r7
ram:00059438  mov 0x0,r8
ram:0005943a  mov sp,r9
ram:0005943c  jarl 0x0005ea1a,lp
ram:00059440  mov r27,r6
ram:00059442  mov r10,r7
ram:00059444  mov sp,r8
ram:00059446  jarl 0x00058ef4,lp
ram:0005944a  LAB_ram_0005944a: andi 0x20,r29,r14
ram:0005944e  be 0x00059466
ram:00059450  mov r26,r6
ram:00059452  mov 0x1,r7
ram:00059454  mov 0x1,r8
ram:00059456  mov sp,r9
ram:00059458  jarl 0x0005ea1a,lp
ram:0005945c  mov r27,r6
ram:0005945e  mov r10,r7
ram:00059460  mov sp,r8
ram:00059462  jarl 0x00058ef4,lp
ram:00059466  LAB_ram_00059466: andi 0x1,r29,r10
ram:0005946a  be 0x00059482
ram:0005946c  mov r26,r6
ram:0005946e  mov 0x2,r7
ram:00059470  mov 0x0,r8
ram:00059472  mov sp,r9
ram:00059474  jarl 0x0005ea1a,lp
ram:00059478  mov r27,r6
ram:0005947a  mov r10,r7
ram:0005947c  mov sp,r8
ram:0005947e  jarl 0x00058ef4,lp
ram:00059482  LAB_ram_00059482: andi 0x2,r29,r14
ram:00059486  be 0x0005949e
ram:00059488  mov r26,r6
ram:0005948a  mov 0x2,r7
ram:0005948c  mov 0x1,r8
ram:0005948e  mov sp,r9
ram:00059490  jarl 0x0005ea1a,lp
ram:00059494  mov r27,r6
ram:00059496  mov r10,r7
ram:00059498  mov sp,r8
ram:0005949a  jarl 0x00058ef4,lp
ram:0005949e  LAB_ram_0005949e: add 0x1,r28
ram:000594a0  zxb r28
ram:000594a2  cmp 0x4,r28
ram:000594a4  bc 0x00059422
ram:000594a6  br 0x000594ac
ram:000594a8  LAB_ram_000594a8: jarl 0x0002eac0,lp
ram:000594ac  LAB_ram_000594ac: ld.w 0x10[sp],r26
ram:000594b0  ld.w 0xc[sp],r27
ram:000594b4  ld.w 0x8[sp],r28
ram:000594b8  ld.w 0x4[sp],r29
ram:000594bc  ld.w 0x14[sp],lp
ram:000594c0  addi 0x18,sp,sp
ram:000594c4  jmp [lp]
*/
