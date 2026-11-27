#include "src/game/envfx_snow.h"

const GeoLayout kie_geo[] = {
	GEO_NODE_START(),
	GEO_OPEN_NODE(),
		GEO_SHADOW(1, 204, 50),
		GEO_OPEN_NODE(),
			GEO_DISPLAY_LIST(LAYER_OPAQUE, kie_kie_mesh_layer_1),
			GEO_DISPLAY_LIST(LAYER_ALPHA, kie_kie_mesh_layer_4),
			GEO_DISPLAY_LIST(LAYER_ALPHA, kie_final_revert_mesh_layer_4),
			GEO_DISPLAY_LIST(LAYER_OPAQUE, kie_final_revert_mesh_layer_1),
		GEO_CLOSE_NODE(),
	GEO_CLOSE_NODE(),
	GEO_END(),
};
