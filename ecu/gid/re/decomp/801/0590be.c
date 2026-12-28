// FUN_ram_000590be @ ram:000590be  (252 bytes)

void FUN_ram_000590be(int param_1,short param_2,ushort param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_1c;
  
  iVar4 = (int)param_2;
  local_1c = DAT_ram_000cfe68;
  if (*(char *)(param_1 + 0x80) == '\0') {
    uVar1 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar1,2);
    log_printf("CNaviPictogram::HandleSTA: STA not applicable in Main Page");
  }
  else if (((param_3 & 0x20) == 0) && ((param_3 & 0xf) != 0xf)) {
    iVar2 = FUN_ram_0005ec2e(&DAT_ram_01028ae4,iVar4,param_3);
    if (iVar2 == 0) {
      uVar1 = FUN_ram_00050d98();
      FUN_ram_0002ea64(uVar1,2);
      log_printf("CNaviPictogram::HandleSTA STA bitmap Not found ID(%d)",iVar4);
    }
    else {
      iVar3 = FUN_ram_0005e894(&DAT_ram_01028ae4,iVar4,(int)(char)param_3,&local_1c);
      if (iVar3 == 0) {
        uVar1 = FUN_ram_00050d98();
        FUN_ram_0002ea64(uVar1,2);
        log_printf("CNaviPictogram::HandleSTA STA bitmap Cordinates Not found StaId(%d)",iVar4);
      }
      else {
        FUN_ram_00058ef4(param_1,iVar2,&local_1c);
      }
    }
  }
  else {
    uVar1 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar1,2);
    log_printf("CNaviPictogram::HandleSTA: STA not applicable in With Current FTA");
  }
  return;
}


/* ---- disassembly ----
ram:000590be  addi -0x1c,sp,sp
ram:000590c2  st.w lp,0x18[sp]
ram:000590c6  st.w r29,0x4[sp]
ram:000590ca  mov r7,r29
ram:000590cc  movhi 0xd,r0,r17
ram:000590d0  st.w r26,0x10[sp]
ram:000590d4  st.w r27,0xc[sp]
ram:000590d8  st.w r28,0x8[sp]
ram:000590dc  st.w r25,0x14[sp]
ram:000590e0  ld.w -0x198[r17],r17
ram:000590e4  sxh r29
ram:000590e6  mov r6,r25
ram:000590e8  ld.bu 0x80[r25],r16
ram:000590ec  mov r8,r28
ram:000590ee  zxh r28
ram:000590f0  st.w r17,0x0[sp]
ram:000590f4  cmp r0,r16
ram:000590f6  bne 0x00059110
ram:000590f8  jarl 0x00050d98,lp
ram:000590fc  mov r10,r6
ram:000590fe  mov 0x2,r7
ram:00059100  jarl 0x0002ea64,lp
ram:00059104  mov 0xcfea4,r6
ram:0005910a  jarl 0x0002eac0,lp
ram:0005910e  br 0x0005919c
ram:00059110  LAB_ram_00059110: andi 0x20,r28,r14
ram:00059114  bne 0x0005911e
ram:00059116  andi 0xf,r28,r10
ram:0005911a  cmp 0xf,r10
ram:0005911c  bne 0x00059136
ram:0005911e  LAB_ram_0005911e: jarl 0x00050d98,lp
ram:00059122  mov r10,r6
ram:00059124  mov 0x2,r7
ram:00059126  jarl 0x0002ea64,lp
ram:0005912a  mov 0xcfee0,r6
ram:00059130  jarl 0x0002eac0,lp
ram:00059134  br 0x0005919c
ram:00059136  LAB_ram_00059136: mov 0x1028ae4,r26
ram:0005913c  mov r26,r6
ram:0005913e  mov r29,r7
ram:00059140  mov r28,r8
ram:00059142  jarl 0x0005ec2e,lp
ram:00059146  mov r10,r27
ram:00059148  cmp r0,r27
ram:0005914a  be 0x00059184
ram:0005914c  mov r26,r6
ram:0005914e  mov r29,r7
ram:00059150  mov r28,r8
ram:00059152  sxb r8
ram:00059154  mov sp,r9
ram:00059156  jarl 0x0005e894,lp
ram:0005915a  cmp r0,r10
ram:0005915c  be 0x0005916a
ram:0005915e  mov r25,r6
ram:00059160  mov r27,r7
ram:00059162  mov sp,r8
ram:00059164  jarl 0x00058ef4,lp
ram:00059168  br 0x0005919c
ram:0005916a  LAB_ram_0005916a: jarl 0x00050d98,lp
ram:0005916e  mov r10,r6
ram:00059170  mov 0x2,r7
ram:00059172  jarl 0x0002ea64,lp
ram:00059176  mov r29,r7
ram:00059178  mov 0xcff24,r6
ram:0005917e  jarl 0x0002eac0,lp
ram:00059182  br 0x0005919c
ram:00059184  LAB_ram_00059184: jarl 0x00050d98,lp
ram:00059188  mov r10,r6
ram:0005918a  mov 0x2,r7
ram:0005918c  jarl 0x0002ea64,lp
ram:00059190  mov r29,r7
ram:00059192  mov 0xcfe6c,r6
ram:00059198  jarl 0x0002eac0,lp
ram:0005919c  LAB_ram_0005919c: ld.w 0x14[sp],r25
ram:000591a0  ld.w 0x10[sp],r26
ram:000591a4  ld.w 0xc[sp],r27
ram:000591a8  ld.w 0x8[sp],r28
ram:000591ac  ld.w 0x4[sp],r29
ram:000591b0  ld.w 0x18[sp],lp
ram:000591b4  addi 0x1c,sp,sp
ram:000591b8  jmp [lp]
*/
