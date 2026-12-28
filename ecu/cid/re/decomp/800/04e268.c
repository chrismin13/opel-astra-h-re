// CDisplayManager_CopyPicturesToRam @ ram:0004e268  (142 bytes)

/* DMA of all pictures and fonts (5E4F38h bytes) from flash to 1131148; message C6 at the end */

void CDisplayManager_CopyPicturesToRam(void)

{
  undefined *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar2 = CDisplayManager_GetLog();
  log_begin_module(uVar2,8);
  log_printf("About to copy to RAM");
  puVar1 = PTR_picture_tables_ram_00125eb8;
  iVar3 = (int)PTR_DAT_ram_00711544_ram_00125ebc - (int)PTR_picture_tables_ram_00125eb8;
  uVar2 = CDisplayManager_GetLog();
  log_begin_module(uVar2,8);
  log_printf("Copy %d bytes from 0x%x to 0x%x",iVar3,puVar1,&g_pictures);
  uVar2 = DMA_FindFree(1);
  DMA_Copy(&g_pictures,puVar1,iVar3,uVar2,0xc6);
  return;
}


/* ---- disassembly ----
ram:0004e268  addi -0x14,sp,sp
ram:0004e26c  st.w lp,0x10[sp]
ram:0004e270  st.w r27,0xc[sp]
ram:0004e274  st.w r28,0x8[sp]
ram:0004e278  st.w r29,0x4[sp]
ram:0004e27c  jarl 0x0004e25e,lp
ram:0004e280  mov r10,r6
ram:0004e282  mov 0x8,r7
ram:0004e284  jarl 0x0002e1c2,lp
ram:0004e288  mov 0xc755c,r6
ram:0004e28e  jarl 0x0002e21e,lp
ram:0004e292  movhi 0x12,r0,r28
ram:0004e296  movhi 0x12,r0,r29
ram:0004e29a  ld.w 0x5ebc[r29],r29
ram:0004e29e  ld.w 0x5eb8[r28],r28
ram:0004e2a2  sub r28,r29
ram:0004e2a4  jarl 0x0004e25e,lp
ram:0004e2a8  mov r10,r6
ram:0004e2aa  mov 0x8,r7
ram:0004e2ac  jarl 0x0002e1c2,lp
ram:0004e2b0  mov r29,r7
ram:0004e2b2  mov r28,r8
ram:0004e2b4  mov 0x1131148,r27
ram:0004e2ba  mov r27,r9
ram:0004e2bc  mov 0xc753c,r6
ram:0004e2c2  jarl 0x0002e21e,lp
ram:0004e2c6  mov 0x1,r6
ram:0004e2c8  jarl 0x00067c88,lp
ram:0004e2cc  mov r10,r9
ram:0004e2ce  mov r27,r6
ram:0004e2d0  mov r28,r7
ram:0004e2d2  mov r29,r8
ram:0004e2d4  movea 0xc6,r0,r16
ram:0004e2d8  st.w r16,0x0[sp]
ram:0004e2dc  jarl 0x0006833e,lp
ram:0004e2e0  ld.w 0xc[sp],r27
ram:0004e2e4  ld.w 0x8[sp],r28
ram:0004e2e8  ld.w 0x4[sp],r29
ram:0004e2ec  ld.w 0x10[sp],lp
ram:0004e2f0  addi 0x14,sp,sp
ram:0004e2f4  jmp [lp]
*/
