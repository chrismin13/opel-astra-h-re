// CDisplayManager_CopyPicturesToRam @ ram:0004e372  (142 bytes)

/* DMA of all pictures and fonts (5E4F38h bytes) from flash to 1131148; message C6 at the end */

void CDisplayManager_CopyPicturesToRam(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = CDisplayManager_GetLog();
  log_begin_module(uVar2,8);
  log_printf("About to copy to RAM");
  puVar1 = PTR_picture_tables_ram_0011c8c0;
  iVar3 = (int)PTR_DAT_ram_00707f4c_ram_0011c8c4 - (int)PTR_picture_tables_ram_0011c8c0;
  uVar2 = CDisplayManager_GetLog();
  log_begin_module(uVar2,8);
  log_printf("Copy %d bytes from 0x%x to 0x%x",iVar3,puVar1,&g_pictures);
  uVar2 = DMA_FindFree(1);
  DMA_Copy(&g_pictures,puVar1,iVar3,uVar2,0xc6);
  return;
}


/* ---- disassembly ----
ram:0004e372  addi -0x14,sp,sp
ram:0004e376  st.w lp,0x10[sp]
ram:0004e37a  st.w r27,0xc[sp]
ram:0004e37e  st.w r28,0x8[sp]
ram:0004e382  st.w r29,0x4[sp]
ram:0004e386  jarl 0x0004e368,lp
ram:0004e38a  mov r10,r6
ram:0004e38c  mov 0x8,r7
ram:0004e38e  jarl 0x0002e1d4,lp
ram:0004e392  mov 0xc8498,r6
ram:0004e398  jarl 0x0002e230,lp
ram:0004e39c  movhi 0x12,r0,r28
ram:0004e3a0  movhi 0x12,r0,r29
ram:0004e3a4  ld.w -0x373c[r29],r29
ram:0004e3a8  ld.w -0x3740[r28],r28
ram:0004e3ac  sub r28,r29
ram:0004e3ae  jarl 0x0004e368,lp
ram:0004e3b2  mov r10,r6
ram:0004e3b4  mov 0x8,r7
ram:0004e3b6  jarl 0x0002e1d4,lp
ram:0004e3ba  mov r29,r7
ram:0004e3bc  mov r28,r8
ram:0004e3be  mov 0x1131a70,r27
ram:0004e3c4  mov r27,r9
ram:0004e3c6  mov 0xc8478,r6
ram:0004e3cc  jarl 0x0002e230,lp
ram:0004e3d0  mov 0x1,r6
ram:0004e3d2  jarl 0x00067daa,lp
ram:0004e3d6  mov r10,r9
ram:0004e3d8  mov r27,r6
ram:0004e3da  mov r28,r7
ram:0004e3dc  mov r29,r8
ram:0004e3de  movea 0xc6,r0,r16
ram:0004e3e2  st.w r16,0x0[sp]
ram:0004e3e6  jarl 0x00068460,lp
ram:0004e3ea  ld.w 0xc[sp],r27
ram:0004e3ee  ld.w 0x8[sp],r28
ram:0004e3f2  ld.w 0x4[sp],r29
ram:0004e3f6  ld.w 0x10[sp],lp
ram:0004e3fa  addi 0x14,sp,sp
ram:0004e3fe  jmp [lp]
*/
