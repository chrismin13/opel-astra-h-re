// List_HandleUpdateWod @ ram:00054aec  (138 bytes)

/* finds the list by id */

undefined2 List_HandleUpdateWod(undefined1 *param_1,ushort param_2,undefined4 param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  
  if (1 < param_2) {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    log_begin_module(DAT_ram_01080410,8);
    log_printf("HandleListUpdateWOD() controlID=%x\r\n",CONCAT11(uVar1,uVar2));
    iVar4 = CDisplayManager_Get();
    iVar4 = Pool_FindList(iVar4 + 4,CONCAT11(uVar1,uVar2));
    if (iVar4 != 0) {
      uVar3 = CList_HandleData(iVar4,param_1,param_2,param_3);
      return uVar3;
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:00054aec  addi -0x14,sp,sp
ram:00054af0  st.w lp,0x10[sp]
ram:00054af4  st.w r26,0xc[sp]
ram:00054af8  st.w r27,0x8[sp]
ram:00054afc  st.w r28,0x4[sp]
ram:00054b00  st.w r29,0x0[sp]
ram:00054b04  mov r6,r27
ram:00054b06  mov r7,r28
ram:00054b08  zxh r28
ram:00054b0a  mov r8,r26
ram:00054b0c  cmp 0x2,r28
ram:00054b0e  bc 0x00054b5a
ram:00054b10  ld.bu 0x0[r27],r16
ram:00054b14  ld.bu 0x1[r27],r29
ram:00054b18  movhi 0x108,r0,r6
ram:00054b1c  ld.w 0x410[r6],r6
ram:00054b20  shl 0x8,r16
ram:00054b22  or r16,r29
ram:00054b24  zxh r29
ram:00054b26  mov 0x8,r7
ram:00054b28  jarl 0x0002e1d4,lp
ram:00054b2c  mov r29,r7
ram:00054b2e  mov 0xc92a0,r6
ram:00054b34  jarl 0x0002e230,lp
ram:00054b38  jarl 0x0004e2ea,lp
ram:00054b3c  movea 0x4,r10,r6
ram:00054b40  mov r29,r7
ram:00054b42  jarl 0x0004b304,lp
ram:00054b46  mov r10,r6
ram:00054b48  cmp r0,r6
ram:00054b4a  be 0x00054b5a
ram:00054b4c  mov r27,r7
ram:00054b4e  mov r28,r8
ram:00054b50  mov r26,r9
ram:00054b52  jarl 0x00054718,lp
ram:00054b56  zxh r10
ram:00054b58  br 0x00054b5c
ram:00054b5a  LAB_ram_00054b5a: mov 0x0,r10
ram:00054b5c  LAB_ram_00054b5c: ld.w 0xc[sp],r26
ram:00054b60  ld.w 0x8[sp],r27
ram:00054b64  ld.w 0x4[sp],r28
ram:00054b68  ld.w 0x0[sp],r29
ram:00054b6c  ld.w 0x10[sp],lp
ram:00054b70  addi 0x14,sp,sp
ram:00054b74  jmp [lp]
*/
