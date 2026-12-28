// FUN_ram_00059084 @ ram:00059084  (252 bytes)

void FUN_ram_00059084(int param_1,short param_2,ushort param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_1c;
  
  iVar4 = (int)param_2;
  local_1c = DAT_ram_000cee44;
  if (*(char *)(param_1 + 0x80) == '\0') {
    uVar1 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar1,2);
    log_printf("CNaviPictogram::HandleSTA: STA not applicable in Main Page");
  }
  else if (((param_3 & 0x20) == 0) && ((param_3 & 0xf) != 0xf)) {
    iVar2 = FUN_ram_0005ebf4(&DAT_ram_010289b4,iVar4,param_3);
    if (iVar2 == 0) {
      uVar1 = FUN_ram_00050d76();
      FUN_ram_0002ed06(uVar1,2);
      log_printf("CNaviPictogram::HandleSTA STA bitmap Not found ID(%d)",iVar4);
    }
    else {
      iVar3 = FUN_ram_0005e85a(&DAT_ram_010289b4,iVar4,(int)(char)param_3,&local_1c);
      if (iVar3 == 0) {
        uVar1 = FUN_ram_00050d76();
        FUN_ram_0002ed06(uVar1,2);
        log_printf("CNaviPictogram::HandleSTA STA bitmap Cordinates Not found StaId(%d)",iVar4);
      }
      else {
        FUN_ram_00058eba(param_1,iVar2,&local_1c);
      }
    }
  }
  else {
    uVar1 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar1,2);
    log_printf("CNaviPictogram::HandleSTA: STA not applicable in With Current FTA");
  }
  return;
}


/* ---- disassembly ----
ram:00059084  addi -0x1c,sp,sp
ram:00059088  st.w lp,0x18[sp]
ram:0005908c  st.w r29,0x4[sp]
ram:00059090  mov r7,r29
ram:00059092  movhi 0xd,r0,r17
ram:00059096  st.w r26,0x10[sp]
ram:0005909a  st.w r27,0xc[sp]
ram:0005909e  st.w r28,0x8[sp]
ram:000590a2  st.w r25,0x14[sp]
ram:000590a6  ld.w -0x11bc[r17],r17
ram:000590aa  sxh r29
ram:000590ac  mov r6,r25
ram:000590ae  ld.bu 0x80[r25],r16
ram:000590b2  mov r8,r28
ram:000590b4  zxh r28
ram:000590b6  st.w r17,0x0[sp]
ram:000590ba  cmp r0,r16
ram:000590bc  bne 0x000590d6
ram:000590be  jarl 0x00050d76,lp
ram:000590c2  mov r10,r6
ram:000590c4  mov 0x2,r7
ram:000590c6  jarl 0x0002ed06,lp
ram:000590ca  mov 0xcee80,r6
ram:000590d0  jarl 0x0002ed62,lp
ram:000590d4  br 0x00059162
ram:000590d6  LAB_ram_000590d6: andi 0x20,r28,r14
ram:000590da  bne 0x000590e4
ram:000590dc  andi 0xf,r28,r10
ram:000590e0  cmp 0xf,r10
ram:000590e2  bne 0x000590fc
ram:000590e4  LAB_ram_000590e4: jarl 0x00050d76,lp
ram:000590e8  mov r10,r6
ram:000590ea  mov 0x2,r7
ram:000590ec  jarl 0x0002ed06,lp
ram:000590f0  mov 0xceebc,r6
ram:000590f6  jarl 0x0002ed62,lp
ram:000590fa  br 0x00059162
ram:000590fc  LAB_ram_000590fc: mov 0x10289b4,r26
ram:00059102  mov r26,r6
ram:00059104  mov r29,r7
ram:00059106  mov r28,r8
ram:00059108  jarl 0x0005ebf4,lp
ram:0005910c  mov r10,r27
ram:0005910e  cmp r0,r27
ram:00059110  be 0x0005914a
ram:00059112  mov r26,r6
ram:00059114  mov r29,r7
ram:00059116  mov r28,r8
ram:00059118  sxb r8
ram:0005911a  mov sp,r9
ram:0005911c  jarl 0x0005e85a,lp
ram:00059120  cmp r0,r10
ram:00059122  be 0x00059130
ram:00059124  mov r25,r6
ram:00059126  mov r27,r7
ram:00059128  mov sp,r8
ram:0005912a  jarl 0x00058eba,lp
ram:0005912e  br 0x00059162
ram:00059130  LAB_ram_00059130: jarl 0x00050d76,lp
ram:00059134  mov r10,r6
ram:00059136  mov 0x2,r7
ram:00059138  jarl 0x0002ed06,lp
ram:0005913c  mov r29,r7
ram:0005913e  mov 0xcef00,r6
ram:00059144  jarl 0x0002ed62,lp
ram:00059148  br 0x00059162
ram:0005914a  LAB_ram_0005914a: jarl 0x00050d76,lp
ram:0005914e  mov r10,r6
ram:00059150  mov 0x2,r7
ram:00059152  jarl 0x0002ed06,lp
ram:00059156  mov r29,r7
ram:00059158  mov 0xcee48,r6
ram:0005915e  jarl 0x0002ed62,lp
ram:00059162  LAB_ram_00059162: ld.w 0x14[sp],r25
ram:00059166  ld.w 0x10[sp],r26
ram:0005916a  ld.w 0xc[sp],r27
ram:0005916e  ld.w 0x8[sp],r28
ram:00059172  ld.w 0x4[sp],r29
ram:00059176  ld.w 0x18[sp],lp
ram:0005917a  addi 0x1c,sp,sp
ram:0005917e  jmp [lp]
*/
