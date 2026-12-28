// vsscanf @ ram:000b8232  (32 bytes)

/* Reads formatted values from a string */

void vsscanf(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_34;
  undefined1 *apuStack_30 [2];
  code *pcStack_28;
  code *pcStack_24;
  
  vsscanf_body();
  pcStack_28 = sscanf_get;
  pcStack_24 = sscanf_unget;
  uStack_34 = param_1;
  apuStack_30[0] = (undefined1 *)&uStack_34;
  doscan(apuStack_30,param_2,param_3,param_4);
  return;
}


/* ---- disassembly ----
ram:000b8232  addi -0x34,sp,sp
ram:000b8236  st.w r9,0x30[sp]
ram:000b823a  st.w r8,0x2c[sp]
ram:000b823e  st.w lp,0x20[sp]
ram:000b8242  st.w r28,0x1c[sp]
ram:000b8246  addi 0x1c,sp,r28
ram:000b824a  st.w r29,0x18[sp]
ram:000b824e  jarl 0x000b8252,r29
*/
